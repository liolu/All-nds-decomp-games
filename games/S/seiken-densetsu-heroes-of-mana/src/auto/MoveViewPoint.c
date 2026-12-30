/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, s32);

extern DisplayWork *gDisplay;
extern ViewRect gViewRect;

static inline void Approach(BattleState *g, s32 k) {
    s32 *p = &g->cameraTargetX;
    p[k] += _s32_div_f(p[k + 3] - p[k], g->cameraMoveFrames);
}

void MoveViewPoint(void) {
    s32 i;
    BattleState *g;
    s32 x;

    if (gBattle->cameraMoveFrames != 0) {
        i = 0;
        if (gDisplay->frameStep > 0) {
            do {
                if (gBattle->cameraMoveFrames != 0) {
                    Approach(gBattle, 0);
                    Approach(gBattle, 1);
                    Approach(gBattle, 2);
                    gBattle->cameraMoveFrames -= 1;
                }
                i += 1;
            } while (i < gDisplay->frameStep);
        }
        x              = gBattle->cameraTargetX;
        gViewRect.left = ((x << 12) / 40960) / 4 - gViewRect.width / 2;
        x              = gBattle->cameraTargetZ;
        gViewRect.top  = ((x << 12) / 40960) / 4 - gViewRect.height / 2;
        g              = gBattle;
        g->bits_10     = (g->bits_10 & ~0x80000000) | (((((u32) g->bits_10) >> 0x1F) | 1) << 0x1F);
    }
}
