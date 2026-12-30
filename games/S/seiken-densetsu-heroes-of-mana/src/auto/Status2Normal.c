/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void CancelTransTex2Vram(void *);
void DeleteObjPatOne(u16, u32);
void RagTimeSetToX(void *, u16);
void ReleaseTexBefore(s32);
void SetObjActionToNONE(void *);
void SetUseWaza(void *, s32, s32);
void changeAnimationObj(void *, s32, u32);
void *getNewPattern(u16, s32);

void Status2Normal(Unit *unit) {
    UnitStatus *status;
    u32 ragTime;
    u32 effect;
    u32 f;
    UnitStatus *current;
    PatternData *pattern;

    status = unit->status;
    if (status != NULL) {
        if (!status->dead) {
            if (!unit->isShip) {
                ragTime = ((*(u32 *) ((u8 *) gGameData->conditions + status->condition * 4 + 8)) << 14) >> 31;
                if (unit->statusIconNo != 0) {
                    unit->statusIconNo = 0;
                }
                effect = (*(u32 *) ((u8 *) gGameData->conditions + unit->status->condition * 4 + 8) << 6) >> 29;
                switch (effect) {
                    case 3:
                    case 4:
                    case 5:
                        if (!unit->isShip) {
                            unit->paletteAddr = unit->ownPaletteAddr;
                            pattern           = unit->pattern;
                            DeleteObjPatOne(pattern->patternNo, pattern->archiveType);
                            unit->pattern = getNewPattern(unit->patternNo, 0);
                            ReleaseTexBefore(unit->nextTex);
                            ReleaseTexBefore(unit->tex);
                            unit->nextTex = -1;
                            unit->tex     = -1;
                            CancelTransTex2Vram(unit);
                            unit->unk_10C   = 0;
                            unit->animEnded = 1;
                            unit->unk_0_7   = 1;
                            SetObjActionToNONE(unit);
                            changeAnimationObj(unit, 0, unit->dir);
                        }
                        break;
                    case 2:
                        SetObjActionToNONE(unit);
                        changeAnimationObj(unit, 0, unit->dir);
                        break;
                    default:
                        break;
                }
                current            = unit->status;
                effect             = current->condition;
                current->condition = 0;
                if (effect == 7) {
                    SetUseWaza(unit, 0, 0);
                }
                if (ragTime != 0) {
                    RagTimeSetToX(unit, unit->attackWait);
                }
            }
        }
    }
}
