/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void SetUpEffectForCreate(s32 a, s32 b, s32 c);
void FinishMakeUnitBefore(u32 a, s32 b) {
    if (a == gBattle->myNation) {
        SetUpEffectForCreate(b, 0, 0);
    }
}
