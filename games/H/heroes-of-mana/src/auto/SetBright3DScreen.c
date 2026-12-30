/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32 a, s32 b);

void SetBright3DScreen(s32 bright, s32 target, s32 frames) {
    BattleState *b = gBattle;

    if (b->tintMode == 2) {
        s32 cur      = b->tintAlpha;
        s32 diff     = b->tintAlphaTarget - cur;
        b->tintAlpha = cur + _s32_div_f(diff * b->tintAlphaFrame, b->tintAlphaFrames);
    } else {
        b->tintAlpha = bright;
    }
    gBattle->tintAlphaTarget = target;
    gBattle->tintMode        = 2;
    gBattle->tintAlphaFrame  = 0;
    gBattle->tintAlphaFrames = frames;
    gBattle->tintColor       = 1;
}
