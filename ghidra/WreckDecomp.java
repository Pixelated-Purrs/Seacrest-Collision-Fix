// Creates and names the functions in targets.tsv, applies comments.tsv, writes one .c file per function.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.util.*;

public class WreckDecomp extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    String outDir = a[0];
    List<String> tg = Files.readAllLines(Paths.get(a[1]), StandardCharsets.UTF_8);
    List<String> cm = Files.readAllLines(Paths.get(a[2]), StandardCharsets.UTF_8);
    Listing L = currentProgram.getListing();
    List<Function> todo = new ArrayList<>(); List<String> tags = new ArrayList<>();
    for (String line : tg) {
      line = line.trim(); if (line.isEmpty() || line.startsWith("#")) continue;
      String[] p = line.split("\t");
      Address ad = toAddr(Long.parseLong(p[0], 16));
      disassemble(ad);
      Function f = getFunctionAt(ad);
      if (f == null) f = createFunction(ad, null);
      if (f == null) { println("createFunction failed " + p[0]); continue; }
      if (p.length > 1) { try { f.setName(p[1], SourceType.USER_DEFINED); } catch (Exception e) { println("name " + e); } }
      if (p.length > 2) f.setComment(p[2]);
      if (p.length < 4 || !p[3].equals("nodecomp")) { todo.add(f); tags.add(p[0]); }
      println("fn " + p[0] + " " + f.getName() + " body " + f.getBody().getNumAddresses());
    }
    for (String line : cm) {
      line = line.trim(); if (line.isEmpty() || line.startsWith("#")) continue;
      String[] p = line.split("\t", 2);
      Address ad = toAddr(Long.parseLong(p[0], 16));
      if (L.getInstructionAt(ad) == null) disassemble(ad);
      L.setComment(ad, CodeUnit.PRE_COMMENT, p[1]);
    }
    DecompInterface di = new DecompInterface();
    di.openProgram(currentProgram);
    for (int i = 0; i < todo.size(); i++) {
      Function f = todo.get(i);
      DecompileResults r = di.decompileFunction(f, 180, monitor);
      try (Writer w = new OutputStreamWriter(new FileOutputStream(outDir + "\\" + f.getName() + "_" + tags.get(i) + ".c"), StandardCharsets.UTF_8)) {
        if (r.decompileCompleted()) w.write(r.getDecompiledFunction().getC());
        else w.write("// decompile failed: " + r.getErrorMessage() + "\n");
      }
      println("decomp " + f.getName());
    }
    di.dispose();
  }
}
