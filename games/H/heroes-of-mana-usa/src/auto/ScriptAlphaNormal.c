/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 pad;
    u32 unk_4_0 : 21;
    u32 targetAlpha : 5;
    u32 startAlpha : 5;
    u32 unk_4_31 : 1;
    u32 alpha : 5;
    u32 frame : 8;
    u32 frames : 8;
    u32 unk_8_21 : 1;
    u32 active : 1;
    u32 rest : 9;
} ScriptAlphaObj;
s32 GetUsualAlpha(ScriptAlphaObj *);
void FinishScriptAlpha(ScriptAlphaObj *);
void ScriptAlphaNormal(ScriptAlphaObj *object, s32 frames) {
    if (object->active) {
        s32 usualAlpha      = GetUsualAlpha(object);
        object->frame       = 0;
        object->frames      = frames;
        object->targetAlpha = usualAlpha;
        object->active      = 1;
        object->startAlpha  = object->alpha;
        if (frames == 0) {
            FinishScriptAlpha(object);
        }
    }
}
