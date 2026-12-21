# Seacrest Collision Fix

Collision fixes for **Need for Speed: Hot Pursuit Remastered**

![Seacrest Collision Fix](assets/thumbnail.png)

This mod fixes 9 spots in the map where the collision data resets your car for no reason, or where a car hitting an invisible wall at high speed goes straight through it or gets snapped back to the road. Only the collision data is changed. All other physics behaviours should stay the same.

## Download

Get it from [Releases](https://github.com/Pixelated-Purrs/Seacrest-Collision-Fix/releases). Pick **one**:

- **HD**: if you installed the [HD texture pack](https://nfsmods.xyz/mod/2246).
- **Vanilla**: otherwise.

## Install

1. Close the game.
2. Back up these 9 files from your game's `SEACREST` folder: `TRK_UNIT4_GR.BNDL`, `TRK_UNIT7_GR.BNDL`, `TRK_UNIT8_GR.BNDL`, `TRK_UNIT19_GR.BNDL`, `TRK_UNIT71_GR.BNDL`, `TRK_UNIT158_GR.BNDL`, `TRK_UNIT162_GR.BNDL`, `TRK_UNIT168_GR.BNDL`, `TRK_UNIT233_GR.BNDL`.
3. Copy the `SEACREST` folder from the download into your game folder (the one with `NFS11Remastered.exe`) and overwrite.

Uninstall: put your backup back. For the vanilla set, Steam's "Verify integrity of game files" also works.

## What it fixes

- **Mission Beach, Cascade Terrace, Bear Hollow, Lost Horse Road**: hidden rock collision next to the fence or wall reset you as soon as you drove along it, even slowly.
- **Boulder Road rock island**: at high speed you could drive straight through the invisible wall.
- **Boulder Road east T-junction, Sunset Drive, Lakeside Avenue (two junctions)**: at high speed the invisible wall pulled you back onto the road at zero speed instead of crashing.

Now you wreck on those walls normally.

Side effect at the 4 rock spots: scraping the wall, your car can push slightly into the visible rock model (visual only, but who cares lol).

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

The map has an invisible collision mesh under what you see, and some of its surfaces count as out of bounds. If the spot right under your car's centre is one of them for two frames, the game teleports you back. At the 4 reset spots some of those surfaces stuck out past the barrier, so they were moved behind it. At the 5 wall spots extra invisible wall layers were added. Every spot was tested in game. These are just the spots found while driving, so there may be more. New ones will get fixed when found, if I can be bothered.

If you're really bored, some technical gibberish (reset rules and pseudocode) is in [GIBBERISH.md](GIBBERISH.md). You don't need to read any of it to use the mod.

## Compatibility

- These 9 files replace any other mod that changes the same track units.
- Multiplayer compatible. Modded players won't trigger automatic resets, while unmodded players retain the original reset behaviour.
