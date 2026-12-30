/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void GetHata3Dto2DZahyou(s32 *, s32 *);

void SetHataXYfor3D(void) {
    s32 x;
    s32 y;
    if (gBattle->flagIcon != 0) {
        GetHata3Dto2DZahyou(&x, &y);
        gBattle->flagIcon->x = x;
        gBattle->flagIcon->y = y;
    }
}
