/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 unk_0;
    u32 unk_4_0 : 21;
    u32 targetAlpha : 5;
    u32 startAlpha : 5;
    u32 unk_4_31 : 1;
    u32 alpha : 5;
    u32 frame : 8;
    u32 frames : 8;
    u32 unk_8_21 : 1;
    u32 active : 1;
    u32 unk_8_23 : 9;
} ScriptAlphaObj;

s32 GetUsualAlpha(void *);
void FinishScriptAlpha(void *);

void ScriptAlphaToDis(ScriptAlphaObj *object, s32 targetAlpha, s32 duration) {
    if (!object->active) {
        object->alpha  = GetUsualAlpha(object);
        object->frame  = 0;
        object->frames = duration;
    } else {
        object->frame  = 0;
        object->frames = duration;
    }
    object->targetAlpha = targetAlpha;
    object->active      = 1;
    object->startAlpha  = ((volatile ScriptAlphaObj *) object)->alpha;
    if (duration == 0) {
        FinishScriptAlpha(object);
    }
}