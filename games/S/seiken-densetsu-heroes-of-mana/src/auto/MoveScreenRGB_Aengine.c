/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 unk_15 : 1;
} Rgb555;
extern DisplayWork *gDisplay;
extern s32 _s32_div_f(s32, u32);
void G2x_SetBlendBrightness_(void *, s32, s32);

void MoveScreenRGB_Aengine(void) {
    u16 *pal = (u16 *) HW_BG_PLTT;
    if (gBattle->tintMode == 0) {
        return;
    }
    if (gBattle->tintMode == 2) {
        if (gBattle->tintAlphaFrames == 0) {
            return;
        }
        gBattle->tintAlphaFrame += gDisplay->frameStep;
        {
            BattleState *g = gBattle;
            u32 frames     = g->tintAlphaFrames;
            u32 elapsed    = g->tintAlphaFrame;
            if (elapsed >= frames) {
                g->tintAlpha = g->tintAlphaTarget;
                G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, gBattle->tintColor, gBattle->tintAlpha);
                gBattle->tintAlphaFrames = 0;
                gBattle->tintMode        = 0;
                if (gBattle->tintAlpha == 0) {
                    *(u16 *) REG_BLDCNT_ADDR = 0;
                }
            } else {
                s32 alpha     = g->tintAlpha;
                s32 alphaDiff = g->tintAlphaTarget - alpha;
                s32 step      = _s32_div_f(alphaDiff * elapsed, frames);
                G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, g->tintColor, alpha + step);
            }
        }
        return;
    }
    if (gBattle->tintAlphaFrames != 0) {
        gBattle->tintAlphaFrame += gDisplay->frameStep;
        {
            BattleState *g = gBattle;
            u32 frames     = g->tintAlphaFrames;
            u32 elapsed    = g->tintAlphaFrame;
            if (elapsed >= frames) {
                g->tintAlpha               = g->tintAlphaTarget;
                gBattle->backAlpha         = gBattle->backAlphaTarget;
                *(u16 *) REG_BLDALPHA_ADDR = gBattle->tintAlpha | (gBattle->backAlpha << 8);
                gBattle->tintAlphaFrames   = 0;
            } else {
                s32 alpha                  = g->tintAlpha;
                s32 backAlpha              = g->backAlpha;
                s32 backDiff               = g->backAlphaTarget - backAlpha;
                s32 alphaDiff2             = g->tintAlphaTarget - alpha;
                s32 alphaStep              = _s32_div_f(alphaDiff2 * (s32) elapsed, frames);
                s32 backStep               = _s32_div_f(backDiff * (s32) elapsed, frames);
                *(u16 *) REG_BLDALPHA_ADDR = (alphaStep + alpha) | ((backStep + backAlpha) << 8);
            }
        }
    }
    if (gBattle->tintColorFrames != 0) {
        gBattle->tintColorFrame += gDisplay->frameStep;
        {
            BattleState *g   = gBattle;
            u32 colorFrames  = g->tintColorFrames;
            u32 colorElapsed = g->tintColorFrame;
            if (colorElapsed >= colorFrames) {
                g->tintColor = g->tintColorTarget;
                pal[0x11]    = gBattle->tintColor;
            } else {
                Rgb555 color;
                u32 from;
                s32 diff;
                from         = g->tintRed;
                diff         = g->tintRedTarget - from;
                color.r      = _s32_div_f(diff * colorElapsed, colorFrames) + from;
                from         = g->tintGreen;
                diff         = g->tintGreenTarget - from;
                color.g      = _s32_div_f(diff * g->tintColorFrame, g->tintColorFrames) + from;
                from         = g->tintBlue;
                diff         = g->tintBlueTarget - from;
                color.b      = _s32_div_f(diff * g->tintColorFrame, g->tintColorFrames) + from;
                color.unk_15 = 0;
                pal[0x11]    = *(u16 *) &color;
            }
        }
    }
}
