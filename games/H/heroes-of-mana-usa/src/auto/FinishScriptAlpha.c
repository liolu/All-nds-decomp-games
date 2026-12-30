/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetUsualAlpha(void *);

void FinishScriptAlpha(Unit *obj) {
    u32 endAlpha     = obj->alphaFrameCount;
    obj->alphaFrame  = endAlpha;
    obj->scriptAlpha = obj->targetAlpha;
    if (GetUsualAlpha(obj) == obj->targetAlpha) {
        obj->scriptFading = 0;
        return;
    }
}
