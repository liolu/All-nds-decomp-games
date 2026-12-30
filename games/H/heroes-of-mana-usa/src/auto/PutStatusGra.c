/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct ConditionGfx {
    u32 pad : 11;
    u32 flag : 1;
    u32 pad1 : 11;
    u32 st : 3;
    u32 tab : 6;
} ConditionGfx;
extern u8 data_ov003_020a7b78[];
extern void SetUnitStatusIcon(Unit *, s32);
extern void changeAnimationObj(Unit *, s32, s32);
extern void DeleteObjPatOne(s32, s32);
extern PatternData *getNewPattern(s32, s32);
extern void ReleaseTexBefore(s32);
extern void CancelTransTex2Vram(Unit *);
extern void SetUseWaza(Unit *, s32, s32);

void PutStatusGra(Unit *unit) {
    s32 idx = unit->status->condition;
    switch (((ConditionGfx *) gGameData->conditions->entries)[idx].st) {
        case 1:
            SetUnitStatusIcon(unit, idx);
            if (((ConditionGfx *) gGameData->conditions->entries)[unit->status->condition].flag) {
                unit->animOnce = 1;
            }
            break;
        case 2:
            unit->action      = 9;
            unit->actionTimer = 0;
            changeAnimationObj(
                unit, data_ov003_020a7b78[((ConditionGfx *) gGameData->conditions->entries)[unit->status->condition].tab],
                unit->dir);
            break;
        case 3:
            DeleteObjPatOne(unit->pattern->patternNo, unit->pattern->archiveType);
            unit->action      = 10;
            unit->actionTimer = 0;
            unit->paletteAddr = gBattle->unk_4E0;
            unit->unk_0_7     = 1;
            unit->pattern     = getNewPattern(3, 2);
            ReleaseTexBefore(unit->nextTex);
            ReleaseTexBefore(unit->tex);
            unit->nextTex = -1;
            unit->tex     = -1;
            CancelTransTex2Vram(unit);
            unit->unk_10C   = 0;
            unit->animEnded = 1;
            changeAnimationObj(unit, 0, unit->dir);
            break;
        case 4:
            DeleteObjPatOne(unit->pattern->patternNo, unit->pattern->archiveType);
            unit->action      = 10;
            unit->actionTimer = 0;
            unit->paletteAddr = gBattle->statusPalettes;
            unit->unk_0_7     = 1;
            unit->pattern     = getNewPattern(4, 2);
            ReleaseTexBefore(unit->nextTex);
            ReleaseTexBefore(unit->tex);
            unit->nextTex = -1;
            unit->tex     = -1;
            CancelTransTex2Vram(unit);
            unit->unk_10C   = 0;
            unit->animEnded = 1;
            changeAnimationObj(unit, 0, unit->dir);
            break;
        case 5:
            DeleteObjPatOne(unit->pattern->patternNo, unit->pattern->archiveType);
            unit->action      = 0;
            unit->unk_3C      = 0;
            unit->actionTimer = 0;
            unit->paletteAddr = gBattle->unk_4E4;
            unit->unk_0_7     = 1;
            unit->pattern     = getNewPattern(5, 2);
            ReleaseTexBefore(unit->nextTex);
            ReleaseTexBefore(unit->tex);
            unit->nextTex = -1;
            unit->tex     = -1;
            CancelTransTex2Vram(unit);
            unit->unk_10C   = 0;
            unit->animEnded = 1;
            changeAnimationObj(unit, 0, unit->dir);
            SetUseWaza(unit, 0, 0);
            break;
    }
}
