# Structures du jeu

Fiche générée depuis les headers `include/*_state.h`. Un champ `unk_XX` ou `bits_XX` n'a pas de rôle connu, ou regroupe
les champs de bits qui le suivent. Les noms viennent de l'usage dans le code : ce ne sont pas ceux des auteurs du jeu.

Un champ de bits se lit « premier bit : nombre de bits ». Dans le code C, on écrit simplement `gBattle->myNation`.

## `BattleState` : État de la partie

Taille : 0x7B0 octets. Accès : `gBattle` (pointeur).

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 |  | `s32` | `linkOk` |
| 0x4 |  | `s32` | `bits_4` |
| 0x4 | 0:1 | `u32` | `afterBattleLocked` |
| 0x4 | 2:1 | `u32` | `workLoaded` |
| 0x4 | 3:1 | `u32` | `unk_4_3` |
| 0x4 | 4:10 | `u32` | `unk_4_4` |
| 0x4 | 14:1 | `u32` | `peerReady` |
| 0x4 | 15:1 | `u32` | `enteringShip` |
| 0x4 | 16:1 | `u32` | `unk_4_16` |
| 0x4 | 17:1 | `u32` | `godBeastCalling` |
| 0x4 | 18:1 | `u32` | `gameTimeStopped` |
| 0x4 | 20:7 | `u32` | `requestedScreen` |
| 0x4 | 27:4 | `u32` | `godBeastNo` |
| 0x8 |  | `s32` | `bits_8` |
| 0x8 | 0:7 | `u32` | `godBeastShip` |
| 0x8 | 7:1 | `u32` | `effectUpdateBusy` |
| 0x8 | 8:3 | `u32` | `vsResult` |
| 0x8 | 11:12 | `u32` | `winCount` |
| 0xC |  | `s32` | `bits_C` |
| 0xC | 0:12 | `u32` | `loseCount` |
| 0xC | 12:12 | `u32` | `drawCount` |
| 0xC | 24:2 | `u32` | `saveKind` |
| 0xC | 26:3 | `u32` | `afterBattleCommand` |
| 0xC | 29:3 | `u32` | `afterBattleChoice` |
| 0x10 |  | `s32` | `bits_10` |
| 0x10 | 0:1 | `u32` | `linkError` |
| 0x10 | 1:1 | `u32` | `afterBattleChosen` |
| 0x10 | 2:4 | `u32` | `vsPhase` |
| 0x10 | 6:4 | `u32` | `touchMode` |
| 0x10 | 10:8 | `u32` | `closeDelay` |
| 0x10 | 18:8 | `u32` | `selectedUnit` |
| 0x10 | 26:1 | `u32` | `skipObjBitMap` |
| 0x10 | 27:1 | `u32` | `unk_10_27` |
| 0x10 | 28:1 | `u32` | `isChild` |
| 0x10 | 29:1 | `u32` | `isMultiplayer` |
| 0x10 | 31:1 | `u32` | `unk_10_31` |
| 0x14 |  | `s32` | `bits_14` |
| 0x14 | 0:1 | `u32` | `unk_14_0` |
| 0x14 | 1:2 | `u32` | `mode` |
| 0x14 | 4:1 | `u32` | `unk_14_4` |
| 0x14 | 5:1 | `u32` | `unk_14_5` |
| 0x14 | 7:1 | `u32` | `flag` |
| 0x14 | 8:4 | `u32` | `myNation` |
| 0x14 | 13:1 | `u32` | `cameraLocked` |
| 0x14 | 14:1 | `u32` | `unk_14_14` |
| 0x14 | 15:5 | `u32` | `uiRebuildRequest` |
| 0x14 | 20:1 | `u32` | `unk_14_20` |
| 0x14 | 21:10 | `u32` | `titleNameNo` |
| 0x18 |  | `s32` | `bits_18` |
| 0x18 | 0:2 | `u32` | `fadedInScreens` |
| 0x18 | 9:8 | `u32` | `inputMode` |
| 0x18 | 18:2 | `u32` | `selectedChoice` |
| 0x1C |  | `s32` | `bits_1C` |
| 0x1C | 9:1 | `u32` | `effectTexLoaded` |
| 0x1C | 10:1 | `u32` | `unk_1C_10` |
| 0x1C | 11:1 | `u32` | `bit` |
| 0x1C | 12:8 | `u32` | `flyArmCount` |
| 0x1C | 20:1 | `u32` | `bgmPending` |
| 0x1C | 21:8 | `u32` | `pendingBgm` |
| 0x1C | 29:1 | `u32` | `mapScrolling` |
| 0x1C | 30:1 | `u32` | `cam` |
| 0x20 |  | `s32` | `bits_20` |
| 0x20 | 0:3 | `u32` | `compassDir` |
| 0x20 | 3:4 | `u32` | `nikoIconPalette` |
| 0x20 | 7:1 | `u32` | `fogDisabled` |
| 0x20 | 8:4 | `u32` | `moviePlaying` |
| 0x20 | 12:1 | `u32` | `inShip` |
| 0x20 | 13:1 | `u32` | `tutorialMode` |
| 0x20 | 14:1 | `u32` | `tutorialTouched` |
| 0x20 | 15:1 | `u32` | `unk_20_15` |
| 0x20 | 16:1 | `u32` | `eventUnitsFadeIn` |
| 0x20 | 17:1 | `u32` | `missionOverShown` |
| 0x20 | 18:8 | `u32` | `texAnimSpeed` |
| 0x20 | 26:1 | `u32` | `unitLogicLoaded` |
| 0x20 | 27:1 | `u32` | `unitLogicSet` |
| 0x20 | 28:1 | `u32` | `savedCameraLocked` |
| 0x24 |  | `s32` | `bits_24` |
| 0x24 | 0:8 | `u32` | `savedBgm` |
| 0x24 | 8:1 | `u32` | `eventRunning` |
| 0x24 | 9:4 | `u32` | `unk_24_9` |
| 0x28 |  | `s32` | `screenArg` |
| 0x2C |  | `s32` | `screenArg2` |
| 0x30 |  | `u32` | `flags` |
| 0x34 |  | `s32` | `messageNo` |
| 0x38 |  | `s16` | `scenarioNo` |
| 0x3A |  | `s16` | `nextScenarioNo` |
| 0x3C |  | `s16` | `eventTimer` |
| 0x40 |  | `s32` | `scriptVar0` |
| 0x44 |  | `s32` | `scriptVar1` |
| 0x48 |  | `s32` | `scriptVar2` |
| 0x4C |  | `s32` | `scriptVar3` |
| 0x50 |  | `s32` | `scriptVar4` |
| 0x54 |  | `s32` | `scriptVar5` |
| 0x58 |  | `s32` | `scriptVar6` |
| 0x5C |  | `s32` | `scriptVar7` |
| 0x60 |  | `s32` | `scriptVar8` |
| 0x64 |  | `s32` | `scriptVar9` |
| 0x68 |  | `s32` | `scriptVar10` |
| 0x6C |  | `s32` | `aiMinSameTypeUnits` |
| 0x70 |  | `s32` | `aiMinUnitsForType5` |
| 0x74 |  | `s32` | `aiMaxUnitsForType6` |
| 0x78 |  | `s32` | `aiMinTotalUnits` |
| 0x7C |  | `s32` | `wanderMinX` |
| 0x80 |  | `s32` | `wanderRangeX` |
| 0x84 |  | `s32` | `wanderMinY` |
| 0x88 |  | `s32` | `wanderRangeY` |
| 0x8C |  | `s32` | `scriptFlags` |
| 0x8C | 23:1 | `u32` | `unk_8C_23` |
| 0x90 |  | `s32` | `storyProgress` |
| 0x94 |  | `s32` | `scriptTime0` |
| 0x98 |  | `s32` | `scriptTime1` |
| 0x9C |  | `s32` | `scriptTime2` |
| 0xA0 |  | `s32` | `unk_A0` |
| 0xA4 |  | `s32` | `unk_A4` |
| 0xA8 |  | `s32` | `unk_A8` |
| 0xAC |  | `s32` | `unk_AC` |
| 0xB0 |  | `s32` | `unk_B0` |
| 0xB4 |  | `s32` | `unk_B4` |
| 0xC0 |  | `s16` | `deathCheckNo` |
| 0xC2 |  | `s16` | `deathCharNo` |
| 0xC4 |  | `s16` | `deathCount` |
| 0xC6 |  | `u16` | `shakeTimer` |
| 0xC8 |  | `s32` | `bits_C8` |
| 0xC8 | 0:1 | `u32` | `scriptEnded` |
| 0xC8 | 1:1 | `u32` | `isFreeBattle` |
| 0xCC |  | `s32` | `scriptFrames` |
| 0xD0 |  | `s32` | `eventFlags` |
| 0xD0 | 0:5 | `u32` | `scriptRequest` |
| 0xD0 | 5:1 | `u32` | `flag_D0_5` |
| 0xD0 | 6:3 | `u32` | `eventUnitMode` |
| 0xD0 | 9:1 | `u32` | `shaking` |
| 0xD0 | 11:1 | `u32` | `hideHpBars` |
| 0xD0 | 13:4 | `u32` | `mode_D0_13` |
| 0xD4 |  | `u32` | `bits_D4` |
| 0xD4 | 0:16 | `u32` | `step` |
| 0xD4 | 17:1 | `u32` | `shipSelectDisabled` |
| 0xD4 | 18:1 | `u32` | `showRaceIcons` |
| 0xD4 | 19:10 | `u32` | `defeatTextNo` |
| 0xD8 |  | `s32` | `bits_D8` |
| 0xD8 | 0:10 | `u32` | `victoryTextNo` |
| 0xD8 | 10:8 | `u32` | `scriptRequestArg` |
| 0xD8 | 18:1 | `u32` | `isAlternateDifficulty` |
| 0xD8 | 19:2 | `u32` | `sel` |
| 0xDC |  | `s32` | `scenarioTimer` |
| 0xE0 |  | `s32` | `timeLimit` |
| 0xE4 |  | `DropItem[3]` | `dropItems` |
| 0xF0 |  | `u8[12]` | `victoryMesNos` |
| 0xF4 |  | `u16[4]` | `defeatMesNos` |
| 0xFC |  | `void *` | `godBeastCallback` |
| 0x100 |  | `u8 *[4]` | `buildTables` |
| 0x100 |  | `void *[4]` | `buildTables_arr_` |
| 0x110 |  | `CompassIcon *` | `compassIcon` |
| 0x116 |  | `u16` | `attackCounter` |
| 0x118 | 0:2 | `u32` | `tintMode` |
| 0x118 | 2:5 | `u32` | `backAlpha` |
| 0x118 | 7:5 | `u32` | `backAlphaTarget` |
| 0x118 | 12:12 | `u32` | `tintColorFrame` |
| 0x11C | 0:12 | `u32` | `tintColorFrames` |
| 0x11C | 12:12 | `u32` | `tintAlphaFrame` |
| 0x120 | 0:12 | `u32` | `tintAlphaFrames` |
| 0x124 |  | `s8` | `tintAlpha` |
| 0x125 |  | `s8` | `tintAlphaTarget` |
| 0x126 |  | `u16` | `tintColor` |
| 0x126 | 0:5 | `u16` | `tintRed` |
| 0x126 | 5:5 | `u16` | `tintGreen` |
| 0x126 | 10:5 | `u16` | `tintBlue` |
| 0x126 | 15:1 | `u16` | `unk_126_15` |
| 0x128 |  | `u16` | `tintColorTarget` |
| 0x128 | 0:5 | `u16` | `tintRedTarget` |
| 0x128 | 5:5 | `u16` | `tintGreenTarget` |
| 0x128 | 10:5 | `u16` | `tintBlueTarget` |
| 0x12C |  | `s32` | `iconObjData0` |
| 0x130 |  | `void *` | `iconObjData1` |
| 0x134 |  | `void *` | `iconObjData3` |
| 0x138 |  | `void *` | `nikoIconGfx` |
| 0x13C |  | `DeletedChar *` | `deletedChars` |
| 0x1A0 |  | `s32` | `playTime` |
| 0x1A4 |  | `u32` | `frame` |
| 0x1A8 |  | `s8` | `routeUnit` |
| 0x1AC |  | `SetupEvent *` | `setupEvents` |
| 0x1B0 |  | `void *` | `touchedUnitNode` |
| 0x1B4 |  | `u8[12]` | `cameraTargetX_arr_` |
| 0x1B4 |  | `s32` | `cameraTargetX` |
| 0x1B8 |  | `s32` | `cameraTargetY` |
| 0x1BC |  | `s32` | `cameraTargetZ` |
| 0x1C0 |  | `s32` | `cameraDestX` |
| 0x1C4 |  | `s32` | `cameraDestY` |
| 0x1C8 |  | `s32` | `cameraDestZ` |
| 0x1CC |  | `s32` | `cameraMoveFrames` |
| 0x1D0 |  | `CameraUnit *` | `cameraUnit` |
| 0x1D4 |  | `s16` | `mapMinX` |
| 0x1D6 |  | `s16` | `mapMinZ` |
| 0x1D8 |  | `s16` | `mapMaxX` |
| 0x1DA |  | `s16` | `mapMaxZ` |
| 0x1DC |  | `s8` | `battleBalance` |
| 0x1DD |  | `u8` | `selectedNation` |
| 0x1E0 |  | `s32` | `cameraYaw` |
| 0x1E4 |  | `s32` | `cameraPitch` |
| 0x1E8 |  | `s32` | `cameraDistance` |
| 0x1EC |  | `HpNumberSprite *` | `hpNumber` |
| 0x1F0 |  | `UnitInfoSprite *` | `unitInfoNumber` |
| 0x1F4 |  | `TrentIconSprite *` | `trentIcon` |
| 0x1F8 |  | `GaiaIconSprite *` | `gaiaIcon` |
| 0x1FC |  | `s32` | `timerNumber` |
| 0x200 |  | `u32` | `shownTrent` |
| 0x204 |  | `s32` | `shownGaia` |
| 0x208 |  | `s32` | `gameTimeCount` |
| 0x20C |  | `s32` | `yawTarget` |
| 0x210 |  | `s32` | `yawFrames` |
| 0x214 |  | `s32` | `pitchTarget` |
| 0x218 |  | `s32` | `pitchFrames` |
| 0x21C |  | `s32` | `distanceTarget` |
| 0x220 |  | `s32` | `distanceFrames` |
| 0x224 |  | `s32` | `savedCameraUnit` |
| 0x228 |  | `s32` | `savedYaw` |
| 0x22C |  | `s32` | `savedPitch` |
| 0x230 |  | `s32` | `savedDistance` |
| 0x234 |  | `s32[3]` | `savedCameraPos` |
| 0x240 |  | `u8[1]` | `patternList` |
| 0x244 |  | `u8[1]` | `patternPaletteList` |
| 0x248 |  | `FlyArmRes *` | `flyArmData` |
| 0x24C |  | `KageObj *` | `hitMarkModel` |
| 0x250 |  | `FlyArmNode *` | `flyArms` |
| 0x254 |  | `u32 *` | `flyArmPath` |
| 0x258 |  | `s16` | `mapNo` |
| 0x25A |  | `u16` | `recoveryTimer` |
| 0x25C |  | `u16` | `shipTimer` |
| 0x25E |  | `u16` | `linkLostFrames` |
| 0x260 |  | `FlagIconSprite *` | `flagIcon` |
| 0x264 |  | `s32` | `gameOverPalette` |
| 0x268 |  | `void *` | `trsCommands` |
| 0x26C |  | `u32` | `trsCommandCount` |
| 0x270 |  | `TexBlock *` | `texBlocks` |
| 0x274 |  | `TexDeleteNode *` | `texDeleteList` |
| 0x278 |  | `s32` | `texTransfers` |
| 0x27C |  | `s32` | `flagPosX` |
| 0x280 |  | `s32` | `flagPosY` |
| 0x284 |  | `s32` | `flagPosZ` |
| 0x288 |  | `PathNode *` | `pathNodes` |
| 0x28C |  | `PathNode *` | `pathNodes2` |
| 0x290 |  | `TerrainModelData *` | `terrainModel` |
| 0x294 |  | `ModelInstance *` | `currentModel` |
| 0x298 |  | `s32` | `unk_298` |
| 0x29C |  | `u8[92]` | `mtx` |
| 0x2CC |  | `PlacedModelNode *` | `modelList` |
| 0x2D0 |  | `ModelType *` | `modelTypes` |
| 0x2D4 |  | `s16` | `unk_2D4` |
| 0x2D6 |  | `s16` | `unk_2D6` |
| 0x2D8 |  | `u32 *` | `moveGrid` |
| 0x2DC |  | `u16` | `pathNodeCount` |
| 0x2E0 |  | `u8 *` | `terrainGrid` |
| 0x2E4 |  | `u32` | `terrainGridSize` |
| 0x2EC |  | `void *` | `baseTerrainGrid` |
| 0x2F0 |  | `KageObj *` | `mapObjects` |
| 0x2F4 |  | `u16` | `pathNodeCount2` |
| 0x2F8 |  | `s32[3]` | `cameraPosX_arr_` |
| 0x30C |  | `u8[48]` | `viewMtx` |
| 0x33C |  | `u8[48]` | `inverseViewMtx` |
| 0x38C |  | `u8[1]` | `unk_38C` |
| 0x3AC |  | `s32` | `unk_3AC` |
| 0x3B0 |  | `s32` | `unk_3B0` |
| 0x3B4 |  | `s32` | `unk_3B4` |
| 0x3B8 |  | `s32` | `polygonCount` |
| 0x3BC |  | `u8[96]` | `clr` |
| 0x41C |  | `s32` | `unk_41C` |
| 0x420 |  | `s32` | `unk_420` |
| 0x424 |  | `s32` | `triVertexCount` |
| 0x428 |  | `s32` | `cutModelMtx` |
| 0x42C |  | `s32` | `unk_42C` |
| 0x430 |  | `s32` | `unk_430` |
| 0x434 |  | `s32` | `bits_434` |
| 0x438 |  | `s16` | `cursorX` |
| 0x43A |  | `s16` | `cursorY` |
| 0x43C |  | `s16` | `cursorColor` |
| 0x440 |  | `s32` | `bits_440` |
| 0x444 |  | `s16` | `cursor2X` |
| 0x446 |  | `s16` | `cursor2Y` |
| 0x448 |  | `s16` | `cursor2Color` |
| 0x458 |  | `s16` | `touchCellX` |
| 0x45A |  | `s16` | `touchCellY` |
| 0x45C |  | `s32` | `touchHeight` |
| 0x460 |  | `s32` | `touchNearestZ` |
| 0x2F8 |  | `s32` | `cameraPosX` |
| 0x2FC |  | `s32` | `cameraPosY` |
| 0x300 |  | `s32` | `cameraPosZ` |
| 0x434 | 0:2 | `u32` | `cursorType` |
| 0x434 | 2:16 | `u32` | `cursorTime` |
| 0x440 | 0:2 | `u32` | `cursor2Type` |
| 0x440 | 2:16 | `u32` | `cursor2Time` |
| 0x464 |  | `s32` | `shadowPulse` |
| 0x46C |  | `void *` | `rectCanvas` |
| 0x48C |  | `s16` | `unk_48C` |
| 0x48E |  | `s16` | `unk_48E` |
| 0x490 | 0:1 | `u16` | `unk_490_0` |
| 0x490 | 1:1 | `u16` | `unk_490_1` |
| 0x49C |  | `s32` | `projectionDistance` |
| 0x4A0 |  | `s32` | `unk_4A0` |
| 0x4A4 |  | `u16` | `clearColor` |
| 0x4A6 |  | `u16` | `shipTick` |
| 0x4AC |  | `s32` | `drawOrder` |
| 0x4B0 |  | `s32` | `texPaletteTransfers` |
| 0x4B4 |  | `ExtObjPaletteTransfer *` | `extObjPaletteTransfers` |
| 0x4B8 |  | `ExtBgPaletteTransfer *` | `extBgPaletteTransfers` |
| 0x4BC |  | `ObjPaletteTransfer *` | `objPaletteTransfers` |
| 0x4C0 |  | `s32 *` | `trsBuffer` |
| 0x4C4 |  | `u8 *` | `trsData` |
| 0x4C8 |  | `void *` | `flyArmTrsList` |
| 0x4CC |  | `EtcTrsNode *` | `etcTrsList` |
| 0x4D0 |  | `s32` | `trsOffset` |
| 0x4D4 |  | `void *` | `faceGfx` |
| 0x474 |  | `s16` | `wirelessIcons` |
| 0x476 |  | `s16` | `wirelessIconVram` |
| 0x478 | 0:1 | `u16` | `unk_478_0` |
| 0x478 | 1:1 | `u16` | `unk_478_1` |
| 0x480 |  | `u16 *` | `map` |
| 0x484 |  | `void *` | `subBgVram` |
| 0x488 |  | `s16 *` | `subBgPalette` |
| 0x4D8 |  | `ObjectGfx *` | `objectGfx` |
| 0x4DC |  | `s32` | `statusPalettes` |
| 0x4E0 |  | `s32` | `unk_4E0` |
| 0x4E4 |  | `s32` | `unk_4E4` |
| 0x4F8 |  | `void *` | `sightMask` |
| 0x4FC |  | `s16` | `rectStartX` |
| 0x4FE |  | `s16` | `rectStartY` |
| 0x500 |  | `s16` | `rectEndX` |
| 0x502 |  | `s16` | `rectEndY` |
| 0x504 | 0:2 | `u32` | `rectState` |
| 0x508 |  | `void *` | `auraMap` |
| 0x50C |  | `void *` | `auraMap2` |
| 0x680 |  | `s32 *` | `fogMapData` |
| 0x684 |  | `s32 *` | `sightMaskData` |
| 0x688 |  | `void *` | `fogMask` |
| 0x68C |  | `u8` | `fogMaskStored` |
| 0x68D |  | `u8` | `freeBattleScenarioNo` |
| 0x690 |  | `s32` | `storedGameData` |
| 0x694 |  | `s32` | `storedGameDataSize` |
| 0x698 |  | `u8[192]` | `scriptThread` |
| 0x758 |  | `s32` | `activeScriptStack` |
| 0x75C |  | `void *` | `scriptStack` |
| 0x760 |  | `s32` | `scriptThreadFlags` |
| 0x760 | 0:1 | `u32` | `scriptAwake` |
| 0x764 |  | `void *` | `stockNations` |
| 0x768 |  | `void *` | `stockUnits` |
| 0x76C |  | `s32` | `bits_76C` |
| 0x76C | 0:8 | `u32` | `stockUnitCount` |
| 0x770 |  | `void *` | `retryData` |
| 0x774 |  | `s32` | `retryDataSize` |
| 0x778 |  | `EffectRequest *` | `effectQueue` |
| 0x77C |  | `s32` | `spiritLevelTable` |
| 0x780 |  | `s8` | `spiritLevelCount` |
| 0x784 |  | `void *` | `unk_784` |
| 0x788 |  | `u8` | `unk_788` |
| 0x789 |  | `u8` | `unk_789` |
| 0x78A |  | `u8` | `unk_78A` |
| 0x78B |  | `u8` | `unk_78B` |
| 0x78C |  | `s32[4]` | `icons_arr_` |
| 0x78C |  | `s32` | `icons` |
| 0x790 |  | `s32` | `touchIcon` |
| 0x794 |  | `s32` | `cameraIcon` |
| 0x798 |  | `s32` | `unk_798` |
| 0x79C |  | `StaticSprite *` | `staticSprites` |
| 0x7A4 |  | `ColorRoll *` | `colorRolls` |
| 0x7A8 |  | `s32` | `bits_7A8` |
| 0x7A8 | 0:1 | `u32` | `roll` |
| 0x7A8 | 3:3 | `u32` | `shownWirelessLevel` |
| 0x7AC |  | `u16` | `mapOnBottomScreen` |

## `Unit` : Unité sur la carte

Taille : 0x110 octets. Accès : `gUnits[0x42]`.

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 |  | `u32` | `bits_0` |
| 0x0 | 0:1 | `u32` | `active` |
| 0x0 | 1:1 | `u32` | `unk_0_1` |
| 0x0 | 2:1 | `u32` | `unk_0_2` |
| 0x0 | 3:3 | `u32` | `selectMode` |
| 0x0 | 6:1 | `u32` | `visible` |
| 0x0 | 7:1 | `u32` | `unk_0_7` |
| 0x0 | 8:3 | `u32` | `dir` |
| 0x0 | 11:3 | `u32` | `drawDir` |
| 0x0 | 14:8 | `u32` | `action` |
| 0x0 | 22:1 | `u32` | `dirLocked` |
| 0x0 | 23:1 | `u32` | `animLocked` |
| 0x0 | 24:1 | `u32` | `ignoreCollision` |
| 0x0 | 25:1 | `u32` | `forcedMove` |
| 0x0 | 26:3 | `u32` | `collisionType` |
| 0x0 | 29:1 | `u32` | `turning` |
| 0x0 | 30:1 | `u32` | `animEnded` |
| 0x0 | 31:1 | `u32` | `animOnce` |
| 0x4 |  | `u32` | `bits_4` |
| 0x4 | 0:1 | `u32` | `sendState` |
| 0x4 | 1:1 | `u32` | `sendMove` |
| 0x4 | 2:4 | `u32` | `pal` |
| 0x4 | 6:3 | `u32` | `shadowType` |
| 0x4 | 9:1 | `u32` | `unk_4_9` |
| 0x4 | 10:5 | `u32` | `alpha` |
| 0x4 | 15:5 | `u32` | `fadeAlpha` |
| 0x4 | 20:1 | `u32` | `fadingOut` |
| 0x4 | 21:5 | `u32` | `targetAlpha` |
| 0x4 | 26:5 | `u32` | `startAlpha` |
| 0x8 |  | `u32` | `bits_8` |
| 0x8 | 0:5 | `u32` | `scriptAlpha` |
| 0x8 | 5:8 | `u32` | `alphaFrame` |
| 0x8 | 13:8 | `u32` | `alphaFrameCount` |
| 0x8 | 22:1 | `u32` | `scriptFading` |
| 0x8 | 23:4 | `u32` | `nation` |
| 0x8 | 27:2 | `u32` | `unk_8_27` |
| 0x8 | 29:1 | `u32` | `isShip` |
| 0xC |  | `u32` | `bits_C` |
| 0xC | 0:8 | `u32` | `reach` |
| 0xC | 8:3 | `u32` | `unk_C_8` |
| 0xC | 11:2 | `u32` | `texFlip` |
| 0xC | 13:1 | `u32` | `escaping` |
| 0xC | 14:1 | `u32` | `heightMoving` |
| 0xC | 15:1 | `u32` | `fixedHeight` |
| 0xC | 16:2 | `u32` | `unk_C_16` |
| 0xC | 18:6 | `u32` | `stackLevel` |
| 0xC | 24:1 | `u32` | `unk_C_24` |
| 0xC | 26:1 | `u32` | `removeOnArrival` |
| 0xC | 27:3 | `u32` | `flashFrames` |
| 0x10 |  | `PatternData *` | `pattern` |
| 0x14 |  | `PatternData *` | `patternPalette` |
| 0x18 |  | `u16` | `attackWait` |
| 0x1A |  | `u16` | `patternNo` |
| 0x1C |  | `u16` | `paletteNo` |
| 0x1E |  | `u16` | `charNo` |
| 0x20 |  | `u8` | `selectOrder` |
| 0x22 |  | `u16` | `attackSerial` |
| 0x24 |  | `u16[4]` | `hitSerials` |
| 0x2C |  | `u16` | `bits_2C` |
| 0x2C | 0:1 | `u16` | `isEnemy` |
| 0x2C | 1:1 | `u16` | `isMine` |
| 0x2E |  | `s16` | `actionTimer` |
| 0x30 |  | `s16` | `killerNo` |
| 0x30 |  | `s16` | `targetDir` |
| 0x38 |  | `u8` | `unitNo` |
| 0x39 |  | `u8` | `animNo` |
| 0x3A |  | `u8` | `targetNo` |
| 0x3C |  | `s32` | `unk_3C` |
| 0x40 |  | `s32` | `posX` |
| 0x44 |  | `s32` | `posY` |
| 0x48 |  | `s32` | `posZ` |
| 0x4C |  | `s32` | `height` |
| 0x50 |  | `s32` | `heightTarget` |
| 0x54 |  | `u16` | `heightFrames` |
| 0x58 |  | `s32` | `destPosX` |
| 0x5C |  | `s32` | `destPosZ` |
| 0x60 |  | `s8` | `cellX` |
| 0x61 |  | `s8` | `cellY` |
| 0x62 |  | `s8` | `prevCellX` |
| 0x63 |  | `s8` | `prevCellY` |
| 0x64 |  | `s8` | `startCellX` |
| 0x65 |  | `s8` | `startCellY` |
| 0x66 |  | `s8` | `destX` |
| 0x67 |  | `s8` | `destY` |
| 0x6C |  | `u32` | `levelMask` |
| 0x70 |  | `s32` | `cellLevelMask` |
| 0x74 |  | `s16` | `screenX` |
| 0x76 |  | `s16` | `screenY` |
| 0x78 |  | `s32` | `screenZ` |
| 0x7C |  | `AreaMapIcon *` | `areaMapIcon` |
| 0x80 |  | `u8` | `mapIconNo` |
| 0x81 |  | `u8` | `unk_81` |
| 0x84 |  | `UnitIcon *` | `statusIcon` |
| 0x88 |  | `u16` | `texWidth` |
| 0x8A |  | `s16` | `texHeight` |
| 0x8C |  | `s16` | `drawOffsetX` |
| 0x8E |  | `s16` | `drawOffsetY` |
| 0x90 |  | `u16` | `spriteAngle` |
| 0x94 |  | `s32` | `scale` |
| 0x98 |  | `s16` | `texSizeS` |
| 0x98 |  | `s16` | `angleY` |
| 0x9A |  | `s16` | `texSizeT` |
| 0x9C |  | `u16` | `moveSpeed` |
| 0x9E |  | `s16` | `gaugeOffset` |
| 0xA0 |  | `ShipPartModel *` | `chainModel` |
| 0xA4 |  | `ShipPartModel *` | `anchorModel` |
| 0xA8 | 0:7 | `u16` | `hookX` |
| 0xA8 | 7:7 | `u16` | `hookY` |
| 0xA8 | 14:2 | `u16` | `anchorState` |
| 0xAA |  | `u8` | `bits_AA` |
| 0xAA | 0:7 | `u8` | `anchorFrames` |
| 0xAA | 7:1 | `u8` | `sendAnchor` |
| 0xAB |  | `s8` | `hookNo` |
| 0xAC |  | `ShipModel *` | `gfxBuffer` |
| 0xB0 |  | `s32` | `gfxBufferSize` |
| 0xB4 |  | `s32` | `tex` |
| 0xB8 |  | `s32` | `nextTex` |
| 0xBC |  | `s32` | `paletteAddr` |
| 0xC0 |  | `s32` | `ownPaletteAddr` |
| 0xC4 |  | `u32` | `route` |
| 0xC8 |  | `u16` | `routeLength` |
| 0xCA |  | `u16` | `pictureNo` |
| 0xCC |  | `u16` | `considerType` |
| 0xCE |  | `u16` | `considerX` |
| 0xD0 |  | `u8` | `orderType` |
| 0xD1 |  | `s8` | `orderTarget` |
| 0xD2 |  | `s8` | `orderX` |
| 0xD3 |  | `s8` | `orderY` |
| 0xD4 |  | `u16` | `attackSlot` |
| 0xD6 |  | `u16` | `attackId` |
| 0xCD |  | `s8` | `considerTarget` |
| 0xCF |  | `s8` | `considerY` |
| 0xD8 |  | `u16` | `statusNo` |
| 0xDC |  | `u16` | `statusIconNo` |
| 0xE0 |  | `u32` | `effectFlags` |
| 0xE4 |  | `AttackOrder *` | `attackParam` |
| 0xE8 |  | `UnitStatus *` | `status` |
| 0xEC |  | `UnitParamView *` | `param` |
| 0xF0 |  | `Unit *` | `next` |
| 0xF4 |  | `u16` | `animPattern` |
| 0xF6 |  | `u16` | `animFrame` |
| 0xF8 |  | `u16` | `unk_F8` |
| 0xFA |  | `u16` | `animTimer` |
| 0xFC |  | `u16` | `unk_FC` |
| 0xFE |  | `u16` | `nextTexSizeS` |
| 0x100 |  | `u16` | `unk_100` |
| 0x102 |  | `u16` | `nextTexWidth` |
| 0x104 |  | `u16` | `unk_104` |
| 0x106 |  | `s16` | `nextDrawOffsetX` |
| 0x108 |  | `s16` | `unk_108` |
| 0x10C |  | `s32` | `unk_10C` |

## `UnitStatus` : Fiche permanente d'une unité

Taille : 0x34 octets. Accès : `gUnits[i].status`, `gGameData`.

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 |  | `u32` | `bits_0` |
| 0x0 | 0:1 | `u32` | `used` |
| 0x0 | 1:1 | `u32` | `unk_0_1` |
| 0x0 | 2:9 | `u32` | `unitId` |
| 0x0 | 11:8 | `u32` | `condition` |
| 0x0 | 19:12 | `u32` | `charNo` |
| 0x0 | 31:1 | `u32` | `isLeader` |
| 0x4 |  | `u32` | `bits_4` |
| 0x4 | 0:4 | `u32` | `nation` |
| 0x4 | 5:1 | `u32` | `unavailable` |
| 0x4 | 6:2 | `u32` | `placeState` |
| 0x4 | 8:8 | `u32` | `logicNo` |
| 0x4 | 16:3 | `u32` | `carriedResource` |
| 0x4 | 30:1 | `u32` | `selectDisabled` |
| 0x4 | 31:1 | `u32` | `extraLogic` |
| 0x8 |  | `u32` | `bits_8` |
| 0x8 | 0:4 | `u32` | `spiritNo` |
| 0x8 | 4:9 | `u32` | `pictureNo` |
| 0x8 | 13:1 | `u32` | `staysWhenDead` |
| 0x8 | 14:4 | `u32` | `damageImmunity` |
| 0x8 | 18:4 | `u32` | `unk_8_18` |
| 0x8 | 22:1 | `u32` | `unk_8_22` |
| 0x8 | 23:1 | `u32` | `dead` |
| 0x8 | 24:1 | `u32` | `unk_8_24` |
| 0x8 | 25:5 | `u32` | `slotCooldown` |
| 0xC |  | `u8` | `items` |
| 0xD |  | `u8` | `unk_D` |
| 0xE |  | `u8` | `unk_E` |
| 0xF |  | `s8` | `attackBonus` |
| 0x10 |  | `u16` | `hp` |
| 0x12 |  | `u16` | `maxHp` |
| 0x14 |  | `u16` | `attackIds` |
| 0x16 |  | `s16` | `specialAttackId` |
| 0x18 |  | `u8` | `unk_18` |
| 0x19 |  | `u8` | `unk_19` |
| 0x1A |  | `u8` | `x` |
| 0x1B |  | `u8` | `y` |
| 0x1C |  | `u8` | `considerType` |
| 0x1D |  | `s8` | `considerTarget` |
| 0x1E |  | `s8` | `considerX` |
| 0x1F |  | `s8` | `considerY` |
| 0x20 |  | `u8` | `orderType` |
| 0x21 |  | `s8` | `orderTarget` |
| 0x22 |  | `s8` | `orderX` |
| 0x23 |  | `s8` | `orderY` |
| 0x24 |  | `s32` | `levelMaskOrWait` |
| 0x28 | 0:3 | `u8` | `dir` |
| 0x29 |  | `s8` | `unitObjNo` |
| 0x2C |  | `u16` | `conditionTimer` |
| 0x2E |  | `u16` | `conditionGuards` |
| 0x30 |  | `u32` | `elementModifiers` |

## `Nation` : Armée (nation) : ressources, vaisseau, bâtiments

Taille : 0x2D0 octets. Accès : `gGameData->nations`.

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 |  | `u32` | `bits_0` |
| 0x0 | 0:8 | `u32` | `unk_0_0` |
| 0x0 | 8:8 | `u32` | `itemCount` |
| 0x0 | 16:1 | `u32` | `used` |
| 0x0 | 17:4 | `u32` | `nameNo` |
| 0x0 | 21:1 | `u32` | `unk_0_21` |
| 0x0 | 22:1 | `u32` | `shipDoorBusy` |
| 0x0 | 23:1 | `u32` | `useAltShip` |
| 0x0 | 24:2 | `u32` | `shipDoorState` |
| 0x0 | 26:6 | `u32` | `unk_0_26` |
| 0x0 | 0:9 | `u16` | `unk_0_0_0_0` |
| 0x0 | 9:7 | `u16` | `cnt` |
| 0x4 | 0:2 | `u32` | `nationNo` |
| 0x4 | 2:6 | `u32` | `buildLogicNo` |
| 0x8 |  | `u8[8]` | `facilityTypes` |
| 0x10 |  | `ItemSlot[256]` | `items` |
| 0x210 |  | `u8[12]` | `unk_210` |
| 0x210 |  | `u32` | `bits_210` |
| 0x214 | 0:3 | `u32` | `levelFacility7` |
| 0x214 | 3:3 | `u32` | `levelFacility0` |
| 0x214 | 6:3 | `u32` | `levelFacility1` |
| 0x214 | 9:3 | `u32` | `levelFacility3` |
| 0x214 | 12:3 | `u32` | `levelFacility2` |
| 0x214 | 15:3 | `u32` | `levelFacility5` |
| 0x218 |  | `u32` | `spiritMask` |
| 0x210 | 0:14 | `u32` | `gaia` |
| 0x210 | 14:14 | `u32` | `trent` |
| 0x210 | 28:1 | `u32` | `autoBuild` |
| 0x218 | 8:1 | `u32` | `levelFacility4` |
| 0x218 | 9:1 | `u32` | `levelFacility6` |
| 0x21C |  | `FacilitySlot[9]` | `facilities` |
| 0x264 |  | `u16[37]` | `unitNos` |
| 0x2AE |  | `u16` | `leaderUnitNo` |
| 0x2B0 |  | `u16` | `skillFlags` |
| 0x2B4 |  | `HookChoice[12]` | `hookOrder` |
| 0x2C0 |  | `UnitTypeSetting[8]` | `unitTypeSettings` |

## `GameData` : Données de la partie et tables

Taille : 0x34 octets. Accès : `gGameData` (pointeur).

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x4 |  | `UnitParam *` | `unitParams` |
| 0x8 |  | `AttackParam *` | `attackParams` |
| 0xC |  | `ItemTable *` | `items` |
| 0x10 |  | `ConditionTable *` | `conditions` |
| 0x14 |  | `void *` | `spiritSkills` |
| 0x18 |  | `u8 *` | `facilityParams` |
| 0x1C |  | `u32` | `unitParamCount` |
| 0x20 |  | `u32` | `heroIdLimit` |
| 0x24 |  | `UnitStatus *` | `units` |
| 0x28 |  | `Nation *` | `nations` |
| 0x2C |  | `SaveWork *` | `save` |
| 0x30 |  | `BattleResult *` | `result` |

## `UnitParam` : Caractéristiques d'un type d'unité

Taille : 0x20 octets. Accès : `gGameData`.

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 | 18:3 | `u32` | `unk_0_18` |
| 0x0 | 21:3 | `u32` | `unk_0_21` |
| 0x7 | 0:3 | `u8` | `unk_7_0` |
| 0x8 | 0:1 | `u32` | `isShip` |
| 0x8 | 1:9 | `u32` | `pictureNo` |
| 0x8 | 10:4 | `u32` | `type` |
| 0x8 | 21:3 | `u32` | `unk_8_21` |
| 0x8 | 24:8 | `u32` | `logicNo` |
| 0x8 |  | `u8` | `bits_8` |
| 0xA |  | `u8` | `unk_A` |
| 0xC |  | `u16` | `maxHp` |
| 0xE |  | `u8` | `reactionChance` |
| 0x10 |  | `u16` | `attackIds` |
| 0x15 |  | `u8` | `trentCost` |
| 0x16 |  | `u8` | `traitId` |
| 0x17 |  | `u8` | `heroSkillNo` |

## `FacilitySlot` : Bâtiment du vaisseau

Taille : 0x8 octets. Accès : `nation->facilities`.

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 |  | `u32` | `bits_0` |
| 0x0 | 0:4 | `u32` | `state` |
| 0x0 | 4:4 | `u32` | `position` |
| 0x0 | 13:4 | `u32` | `godBeastType` |
| 0x0 | 17:4 | `u32` | `queuedUnits` |
| 0x0 | 21:1 | `u32` | `changed` |
| 0x4 |  | `u16` | `progress` |
| 0x6 |  | `u16` | `duration` |

## `ItemSlot` : Objet et quantité

Taille : 0x2 octets.

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 | 0:9 | `u16` | `itemId` |
| 0x0 | 9:7 | `u16` | `quantity` |

## `MessageSystem` : Fenêtres de texte

Taille : 0x45C octets. Accès : `gMessage` (pointeur).

| Décalage | Bits | Type | Champ |
| --- | --- | --- | --- |
| 0x0 |  | `MessageWindow[2]` | `windows` |
| 0x0 | 0:1 | `u16` | `win0Active` |
| 0x4 | 0:1 | `u32` | `unk_4_0` |
| 0x8 |  | `s32[14]` | `used` |
| 0x40 | 0:16 | `u32` | `win0FirstTile` |
| 0x40 | 16:16 | `u32` | `win0TileCount` |
| 0x44 |  | `u32` | `bits_44` |
| 0x48 |  | `s32` | `unk_48` |
| 0x4C | 0:3 | `u32` | `win0LinesToScroll` |
| 0x4C | 3:4 | `u32` | `win0TextPalette` |
| 0x4C | 7:4 | `u32` | `win0FramePalette` |
| 0x4C | 11:1 | `u32` | `win0PaneNo` |
| 0x4C | 13:10 | `u32` | `unk_4C_13` |
| 0x50 |  | `u8` | `unk_50` |
| 0x54 |  | `MessagePaneView[2]` | `unk_54` |
| 0x8C |  | `MessageFaceView[2]` | `unk_8C` |
| 0xB4 |  | `u16` | `unk_B4` |
| 0xB8 |  | `void *` | `win0TextBuffer` |
| 0xBC |  | `void *` | `win0Tilemap` |
| 0xC4 |  | `u16 *` | `win0ScreenVram` |
| 0xC8 |  | `u32` | `win0CharVram` |
| 0xCC |  | `u8 *` | `win0PaletteVram` |
| 0xD0 | 0:1 | `u16` | `win1Active` |
| 0x114 | 3:1 | `u32` | `win1Printing` |
| 0x124 |  | `s32` | `bits_124` |
| 0x18C |  | `void *` | `win1Tilemap` |
| 0x8 |  | `u32[14]` | `used_8` |
| 0x44 | 3:1 | `u32` | `win0Printing` |
| 0x44 | 4:1 | `u32` | `win0WaitingKey` |
| 0x44 | 5:1 | `u32` | `win0WaitingChoice` |
| 0x44 | 6:1 | `u32` | `unk_44_6` |
| 0x44 | 7:1 | `u32` | `unk_44_7` |
| 0x44 | 8:1 | `u32` | `win0FaceSide` |
| 0x54 |  | `s32` | `bits_54` |
| 0x70 |  | `u32` | `unk_70` |
| 0x9C |  | `NameSpriteList[2]` | `lists` |
| 0x124 | 0:2 | `u32` | `unk_124_0` |
| 0x54 | 0:2 | `u32` | `unk_54_0` |
| 0x1A0 |  | `s32` | `usedStrings` |
| 0x1A4 |  | `NextIcon *` | `nextIcon` |
| 0x1B0 |  | `u32 *` | `fontA` |
| 0x1BC |  | `s32` | `paletteSetCount` |
| 0x1C0 |  | `s32` | `paletteFilePos` |
| 0x1C4 |  | `u8 *` | `widthTableA` |
| 0x1D0 |  | `u32 *` | `fontB` |
| 0x1E4 |  | `u8 *` | `widthTableB` |
| 0x1F0 |  | `u32 *` | `fontC` |
| 0x204 |  | `u8 *` | `widthTableC` |
| 0x22C |  | `u8[272]` | `unk_22C` |
| 0x238 |  | `u8 *[18]` | `names` |
| 0x280 |  | `NameTableEntry[1]` | `unk_280` |
| 0x338 | 6:1 | `u32` | `unk_338_6` |
| 0x278 |  | `NameTable[16]` | `nameTables` |
| 0x338 |  | `u16` | `textFlags` |
| 0x33A |  | `u16` | `cnt` |
| 0x338 | 0:1 | `u16` | `useFontB` |
| 0x338 | 1:1 | `u16` | `useFontC` |
| 0x338 | 2:1 | `u16` | `busy` |
| 0x338 | 4:1 | `u16` | `unk_338_4` |
| 0x338 | 5:1 | `u16` | `centering` |
| 0x338 | 6:1 | `u16` | `unk_338_6_338_6` |
| 0x33C |  | `u16` | `textColor` |
| 0x33E |  | `u16` | `unk_33E` |
| 0x340 |  | `u16` | `lineOffsetX` |
| 0x342 |  | `u16` | `stringDepth` |
| 0x344 |  | `u16` | `cursorColumn` |
| 0x346 |  | `u16` | `unk_346` |
| 0x348 |  | `u8 *` | `writePos` |
| 0x34C |  | `u8[256]` | `stringStack` |
| 0x44C |  | `u16` | `unitCount` |
| 0x44E |  | `u16` | `maxUnitCount` |
| 0x454 |  | `s8` | `scrollRemaining` |
| 0x455 |  | `s8` | `scrollStep` |
| 0x456 |  | `s8` | `scrollPos` |
| 0x458 |  | `u8` | `chosenAnswer` |
