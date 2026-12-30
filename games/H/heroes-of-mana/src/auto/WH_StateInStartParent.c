/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_StartParent(s32 *);
s32 WH_SetError();
extern s32 WH_StateOutStartParent;

s32 WH_StateInStartParent(void) {
    s32 accepted;

    if ((u32) (gWhWork.state - 4) <= 2U) {
        accepted = 1;
    } else if (WM_StartParent(&WH_StateOutStartParent) != 2) {
        WH_SetError();
        accepted = 0;
    } else {
        gWhWork.myAid    = 0;
        accepted         = 1;
        gWhWork.bitmap_6 = 1;
    }
    return accepted;
}
