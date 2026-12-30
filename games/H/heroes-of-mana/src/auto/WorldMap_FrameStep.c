/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "hwregs.h"
#include "m2c.h"
void VBlankIntrWaitInGame(void);
void WorldMap_EmptyVBlankHook(void);
void WorldMap_UploadDirtyPalettes(void);
void WorldMap_StepRandom(void);
void WorldMap_SleepIfLidClosed(void);
void WorldMap_UpdateMainScreen(void);
void WorldMap_UpdateSubScreen(void);
void WorldMap_RunActorScripts(void);
void WorldMap_UpdateAllFades(void);
void WorldMap_UpdateMessageWindow(s32);
extern u8 sWorldMapWork[];
void WorldMap_FrameStep(void) {
    u32 v;
    u16 *r = (u16 *) REG_POWCNT_ADDR;
    VBlankIntrWaitInGame();
    WorldMap_EmptyVBlankHook();
    WorldMap_UploadDirtyPalettes();
    v  = (*(u32 *) (sWorldMapWork + 0x410) << 23) >> 31;
    *r = (*r & ~0x8000) | (v << 15);
    WorldMap_StepRandom();
    WorldMap_SleepIfLidClosed();
    WorldMap_UpdateMainScreen();
    WorldMap_UpdateSubScreen();
    WorldMap_RunActorScripts();
    WorldMap_UpdateAllFades();
    WorldMap_UpdateMessageWindow(0);
}
