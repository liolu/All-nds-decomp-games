/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void Sys_UnloadOverlayByIndex(s32);
extern void Sys_LoadOverlayByIndex(s32);

void ReadUnitLogic(u32 v) {
    if (gBattle->unitLogicLoaded) {
        u32 cur = gBattle->unitLogicSet;
        if (cur == v) {
            return;
        }
        if (cur != 0) {
            Sys_UnloadOverlayByIndex(5);
        } else {
            Sys_UnloadOverlayByIndex(4);
        }
        gBattle->unitLogicLoaded = 0;
    }
    if (v != 0) {
        Sys_LoadOverlayByIndex(5);
    } else {
        Sys_LoadOverlayByIndex(4);
    }
    gBattle->unitLogicSet    = v;
    gBattle->unitLogicLoaded = 1;
}
