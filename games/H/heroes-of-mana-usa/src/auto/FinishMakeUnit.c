/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern s32 GetMakingUnit(s32, s32);
extern void SetUpUnit256Data(s32, s32);
extern void DeleteMakingGageByPos(s32);
void FinishMakeUnit(s32 nation, s32 facilityType, s32 pos) {
    if (nation == gBattle->myNation) {
        s32 unit = GetMakingUnit(nation, facilityType);
        if (unit != 0) {
            SetUpUnit256Data(pos, unit);
        }
        DeleteMakingGageByPos(pos);
    }
}
