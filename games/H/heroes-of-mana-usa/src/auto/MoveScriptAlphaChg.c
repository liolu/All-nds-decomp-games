/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void FinishScriptAlpha(Unit *);
s32 _s32_div_f(s32, u32);
extern DisplayWork *gDisplay;

void MoveScriptAlphaChg(Unit *obj) {
    u32 frames;
    u32 frame;
    u32 startAlpha;
    u32 alphaRange;
    if (obj->scriptFading != 0) {
        if (obj->alphaFrame != obj->alphaFrameCount) {
            frames = obj->alphaFrameCount;
            frame  = obj->alphaFrame + gDisplay->frameStep;
            if (frame >= frames) {
                frame = frames;
            }
            if (frame == frames) {
                FinishScriptAlpha(obj);
            } else {
                obj->alphaFrame = frame;
                alphaRange      = obj->targetAlpha;
                startAlpha      = obj->startAlpha;
                alphaRange -= startAlpha;
                obj->scriptAlpha = _s32_div_f(alphaRange * frame, obj->alphaFrameCount) + startAlpha;
            }
        }
    }
}
