/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "system_state.h"
extern u8 sArrowVtxTable[];
void VBlankIntrWaitInGame(void);
void TrsGodbeastCallToChild(u32, u32);
s32 CallTrsForMainLoop(void);
void BGM_Change(s32);

s32 CallGodBeast(void) {
    s32 i;
    u32 idx = gBattle->godBeastShip;
    UnitStatus *b;

    if (gUnits[idx].active && (b = gUnitStatusPtrs[idx].status) != 0 && !b->dead && gBattle->godBeastNo != 0) {
        if (gBattle->isMultiplayer && !gBattle->isChild) {
            VBlankIntrWaitInGame();
            TrsGodbeastCallToChild(gBattle->selectedUnit, gBattle->godBeastNo);
            for (i = 0; i < 0x3c; i++) {
                VBlankIntrWaitInGame();
                if (CallTrsForMainLoop() == 0) {
                    gBattle->linkError = 1;
                }
            }
        }
        gBattle->bits_24 = (gBattle->bits_24 & ~0xff) | (gSoundWork->bgm & 0xff);
        BGM_Change(0);
        gBattle->screenArg  = (sArrowVtxTable + 0x3d3)[gBattle->godBeastNo];
        gBattle->screenArg2 = 1;
        return 1;
    }
    gBattle->godBeastCalling = 0;
    gBattle->godBeastNo      = 0;
    return 0;
}
