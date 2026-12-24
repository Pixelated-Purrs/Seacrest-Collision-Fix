# Seacrest Collision Fix

Collision fixes for **Need for Speed: Hot Pursuit Remastered**

![Seacrest Collision Fix](assets/thumbnail.png)

This mod fixes 23 spots in the map where the collision data blocks, flips or even resets your car for no reason. Only the collision data is changed. All other physics behaviours should stay the same.

## Download

Get it from [Releases](https://github.com/Pixelated-Purrs/Seacrest-Collision-Fix/releases/latest). Pick **one**:

- **HD**: if you installed the [HD texture pack](https://nfsmods.xyz/mod/2246).
- **Vanilla**: otherwise.

## Install

1. Close the game.
2. Back up these 19 files from your game's `SEACREST` folder: `TRK_UNIT4_GR.BNDL`, `TRK_UNIT7_GR.BNDL`, `TRK_UNIT8_GR.BNDL`, `TRK_UNIT17_GR.BNDL`, `TRK_UNIT19_GR.BNDL`, `TRK_UNIT34_GR.BNDL`, `TRK_UNIT35_GR.BNDL`, `TRK_UNIT36_GR.BNDL`, `TRK_UNIT69_GR.BNDL`, `TRK_UNIT71_GR.BNDL`, `TRK_UNIT91_GR.BNDL`, `TRK_UNIT135_GR.BNDL`, `TRK_UNIT155_GR.BNDL`, `TRK_UNIT158_GR.BNDL`, `TRK_UNIT162_GR.BNDL`, `TRK_UNIT168_GR.BNDL`, `TRK_UNIT192_GR.BNDL`, `TRK_UNIT213_GR.BNDL`, `TRK_UNIT233_GR.BNDL`.
3. Copy the `SEACREST` folder from the download into your game folder (the one with `NFS11Remastered.exe`) and overwrite.

Uninstall: put your backup back. For the vanilla set, Steam's "Verify integrity of game files" also works.

## What it fixes

- Mission Beach
- Cascade Terrace
- Bear Hollow
- Lost Horse Road
- Rockingham Road (3 spots)
- Mystic Lake (3 spots)
- South Bay Turnpike
- Hope Canyon (3 spots)
- Hope Road dirt shortcut
- Fox Lair Pass
- Oakmont Valley (2 spots)
- Boulder Road (rock island and east T-junction)
- Sunset Drive
- Lakeside Avenue (2 junctions)

Side effect at the rock spots: scraping the wall, your car can push slightly into the visible rock model (visual only, but who cares lol).

*The crash-over-the-barrier trick (or whatever you call it) still works.* Wrecked cars still fly over barriers as before.

### Screenshots (Several Showcases)

Mission Beach (before the fix)

![Mission Beach](assets/mission%20beach.jpg)

Bear Hollow (before: the car is caught by rock collision poking out past the wall)

![Bear Hollow](assets/bear%20hollow.jpg)

Bear Hollow, collision view after the fix: the rock collision now sits behind the low wall

![Bear Hollow after](assets/bear%20hollow-b.jpg)

Lost Horse Road (before)

![Lost Horse Road](assets/lost%20horse%20road.jpg)

Lost Horse Road, collision view after the fix

![Lost Horse Road after](assets/lost%20horse%20road-b.jpg)

## How it works

The map has an invisible collision mesh under what you see, and some of its surfaces count as out of bounds. If the spot right under your car's centre is one of them for two frames, the game teleports you back. At the 4 reset spots some of those surfaces stuck out past the barrier, so they were moved behind it. At 14 other spots it was normal rock collision, which doesn't reset you but still blocks the car, and it was moved the same way. At the 5 wall spots extra invisible wall layers were added. Every spot was tested in game. These are just the spots found while driving and by scanning the collision mesh, so there may be more. New ones will get fixed when found, if I can be bothered.

If you're really bored, some technical gibberish (reset rules and pseudocode) is in [GIBBERISH.md](ghidra/GIBBERISH.md). You don't need to read any of it to use the mod.

## Compatibility

- These 19 files replace any other mod that changes the same track units.
- Multiplayer compatible. Modded players won't trigger these reset glitches, while unmodded players retain the original behaviour.
