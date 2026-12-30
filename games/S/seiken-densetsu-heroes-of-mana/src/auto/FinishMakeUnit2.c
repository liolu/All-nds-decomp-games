/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetUpUnit256Data(s32 u, s32 n);
void DeleteMakingGageByPos(s32 u);
void FinishMakeUnit2(s32 side, s32 idx, s32 u) {
    if (side == gBattle->myNation) {
        UnitStatus *p = &gGameData->units[idx];
        if (p->unitId != 0) {
            SetUpUnit256Data(u, p->unitId);
        }
        DeleteMakingGageByPos(u);
    }
}
