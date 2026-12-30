/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

void SetScreenRGB_AengineChangePower(s32 a, s32 b, s32 c) {
    if (gBattle->tintMode != 0) {
        gBattle->tintAlphaFrame  = 0;
        gBattle->tintAlphaFrames = c;
        gBattle->tintAlphaTarget = a;
        gBattle->backAlphaTarget = b;
        if (c == 0) {
            gBattle->tintAlpha                  = a;
            gBattle->backAlpha                  = b;
            *(volatile u16 *) REG_BLDALPHA_ADDR = a | (b << 8);
        }
    }
}
