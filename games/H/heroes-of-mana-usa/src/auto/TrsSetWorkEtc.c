/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void SetBigTrans(s32 *, s32, s32, s32);
void TrsSetWorkEtc(void) {
    if (((s32 *) gBattle->trsOffset) != 0) {
        *gBattle->trsBuffer = (s32 *) gBattle->trsOffset;
        SetBigTrans(gBattle->trsBuffer, (s32) ((s32 *) gBattle->trsOffset) + 4, gBattle->flag + 3, 0);
        gBattle->trsOffset = 0;
        gBattle->flag ^= 1;
    }
}
