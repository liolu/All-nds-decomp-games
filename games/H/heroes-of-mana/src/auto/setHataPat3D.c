/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 gElementAffinityTable[][8];

void ObjAZtoAreaAZ(s32 *, s32 *);
s32 searchSamePosObjWithoutFloor(Unit *, s32, s32);
s32 checkCanSeeUnitByUser(Unit *);
s32 checkHookStatus(s32);
s32 CheckCanTargetting(Unit *);
s32 IsThereSomeChoice(void);
s32 DoSameRaceChoice(void);
void ChgIconsAnime_Aengine(void *, s32);

void setHataPat3D(s32 idx, s32 x, s32 z, ...) {
    UnitParamHead *param;
    s32 targetNo;
    s32 targetNation;
    s32 icon;
    Unit *unit;
    s32 hookSide;
    Unit *target;
    UnitParamHead *targetParam;
    s32 affinity;

    if (gBattle->flagIcon != 0) {
        ObjAZtoAreaAZ(&x, &z);
        unit     = &gUnits[idx];
        icon     = 0x20;
        targetNo = searchSamePosObjWithoutFloor(unit, x, z);
        if (targetNo != -1) {
            if (checkCanSeeUnitByUser(&gUnits[targetNo]) == 0) {
                targetNo = -1;
            }
        }
        if (targetNo != -1) {
            target       = &gUnits[targetNo];
            targetNation = target->nation;
            switch (targetNation) {
                case 4:
                    if (unit->isShip) {
                        icon = 0x23;
                    } else {
                        hookSide = checkHookStatus(targetNo) & 1;
                        if (hookSide == unit->isEnemy) {
                            icon = 0x20;
                        } else {
                            icon = 0x21;
                        }
                    }
                    break;
                case 5:
                case 6:
                case 7:
                    param = gUnitParamPtrs[idx].param;
                    if (param != 0 && param->race == 7) {
                        icon = 0x22;
                    } else {
                        icon = 0x20;
                    }
                    break;
                default:
                    if (checkCanSeeUnitByUser(target) == 1) {
                        if ((target->isEnemy ^ unit->isEnemy) & 1) {
                            if (CheckCanTargetting(target) != 0) {
                                if (IsThereSomeChoice() == 1) {
                                    if (DoSameRaceChoice() == 0) {
                                        icon = 0x21;
                                        goto done;
                                    }
                                }
                                icon  = 0x21;
                                param = gUnitParamPtrs[idx].param;
                                if (param != 0) {
                                    targetParam = gUnitParamPtrs[targetNo].param;
                                    if (targetParam != 0) {
                                        affinity = gElementAffinityTable[targetParam->race][param->race];
                                        switch (affinity) {
                                            case 1:
                                                icon = 0x47;
                                                break;
                                            case 2:
                                                icon = 0x48;
                                                break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    break;
            }
        }
    done:
        ChgIconsAnime_Aengine(gBattle->flagIcon, icon);
    }
}
