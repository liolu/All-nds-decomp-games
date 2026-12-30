/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CanChangeAction(Unit *);
void ChangeObjPicture(Unit *, s32);
void ChgObjAnimeDirect(Unit *, s32);
s32 FX_Atan2Idx(s32, s32);
Unit *Get_aONEOBJadrsByCharno(s32);
void ReleaseObjWorkOne(Unit *);
void ScriptAlphaNormal(Unit *, s32);
void ScriptAlphaToDis(Unit *, s32, s32);
void SetActionToATTACK(Unit *);
void SetConsiderFromData(Unit *, s32, s32, s32);
void SetObjActionToNONE(Unit *);
void SetOrderUnit(Unit *);
void SetShipXYZandRot(Unit *);
void SetTrsObjCommand(s32, s32, s32, s32);
void SetUnitBaseNo(Unit *, s32);
void SetUnitStatus(Unit *, s32);
void SetUnitXZposition(Unit *, s32, s32);
void SetUseWaza(Unit *, s32, s32);
void changeAnimationObj(Unit *, s32, s32);
void objSetDistance(Unit *, s32, s32);
void releaseUnitIconWorkOne(Unit *);
void Units_RemoveUnit(s32, s32);
void checkUnitKazuInShip(s32);

void ObjSet(s32 charno, s32 cmd, s32 arg1, s32 arg2) {
    Unit *unit;
    s32 i;

    if (cmd == 5) {
        unit = gUnits;
        for (i = 0; i < 0x42; i++, unit++) {
            if (unit->active &&
                ((unit->status != NULL && !unit->status->dead) || (unit->status != NULL && unit->status->staysWhenDead)) &&
                unit->nation < 4 && CanChangeAction(unit) == 1 && unit->action != 10 && unit->action != 9) {
                SetObjActionToNONE(unit);
                unit->turning = 0;
                if (!unit->isShip && !unit->animLocked && unit->status != NULL && !unit->status->dead) {
                    changeAnimationObj(unit, 0, unit->dir);
                }
            }
        }
        return;
    }
    unit = Get_aONEOBJadrsByCharno(charno);
    if (unit == NULL) {
        return;
    }
    switch (cmd) {
        case 39:
            SetUnitStatus(unit, arg1);
            break;
        case 36:
            ScriptAlphaToDis(unit, arg1, arg2);
            break;
        case 37:
            ScriptAlphaNormal(unit, arg2);
            break;
        case 38:
            unit->shadowType = arg1;
            break;
        case 22:
            unit->removeOnArrival = 1;
        case 0:
            gBattle->skipObjBitMap = 1;
            objSetDistance(unit, arg1, arg2);
            break;
        case 23:
            unit->forcedMove = 1;
            objSetDistance(unit, arg1 + unit->cellX, arg2 + unit->cellY);
            break;
        case 34:
            if (unit->active &&
                ((unit->status != NULL && !unit->status->dead) || (unit->status != NULL && unit->status->staysWhenDead)) &&
                unit->nation < 4 && CanChangeAction(unit) == 1 && unit->action != 10 && unit->action != 9) {
                SetObjActionToNONE(unit);
                unit->turning = 0;
                if (!unit->isShip && !unit->animLocked && unit->status != NULL && !unit->status->dead) {
                    changeAnimationObj(unit, 0, unit->dir);
                    SetConsiderFromData(unit, 0, 0, 0);
                    SetOrderUnit(unit);
                }
            }
            break;
        case 1:
            unit->moveSpeed_s16 = arg1;
            break;
        case 2:
            if (unit->param != NULL) {
                unit->moveSpeed_s16 = unit->param->speed * 50;
            }
            break;
        case 3:
            if (arg1 & 0x8000) {
                Unit *target = Get_aONEOBJadrsByCharno(arg1 & ~0x8000);
                if (target != NULL) {
                    unit->dir = FX_Atan2Idx(-(target->posX - unit->posX) >> 12, (target->posZ - unit->posZ) >> 12) >> 13;
                    SetObjActionToNONE(unit);
                }
            } else {
                unit->dir = arg1;
            }
            changeAnimationObj(unit, unit->animNo, unit->dir);
            break;
        case 4:
            SetObjActionToNONE(unit);
            changeAnimationObj(unit, 0, unit->dir);
            break;
        case 35:
            SetUnitBaseNo(unit, arg1);
            break;
        case 6:
            if (unit->pictureNo != arg1) {
                ChangeObjPicture(unit, arg1);
            }
            break;
        case 7:
            SetUnitXZposition(unit, arg1, arg2);
            break;
        case 8:
            SetUnitXZposition(unit, arg1, unit->cellY);
            break;
        case 9:
            SetUnitXZposition(unit, unit->cellX, arg1);
            break;
        case 10:
            unit->collisionType = arg1;
            break;
        case 11:
            unit->forcedMove = 1;
            objSetDistance(unit, arg1, unit->cellY);
            break;
        case 12:
            unit->forcedMove = 1;
            objSetDistance(unit, unit->cellX, arg1);
            break;
        case 13:
            unit->posY = (arg1 << 14) / 10;
            break;
        case 14:
            unit->animNo = arg1;
            changeAnimationObj(unit, unit->animNo, unit->dir);
            if (arg2 == 0) {
                unit->animOnce = 1;
            }
            unit->action      = 6;
            unit->unk_3C      = 0;
            unit->actionTimer = 1;
            break;
        case 32:
            unit->animPattern_s16 = arg1;
            ChgObjAnimeDirect(unit, arg1);
            if (arg2 == 0) {
                unit->animOnce = 1;
            }
            unit->unk_8_27    = 1;
            unit->action      = 19;
            unit->unk_3C      = 0;
            unit->actionTimer = 1;
            break;
        case 15:
            unit->ignoreCollision = 1;
            break;
        case 16:
            unit->ignoreCollision = 0;
            break;
        case 17:
            unit->heightMoving     = 1;
            unit->heightTarget     = arg1;
            unit->heightFrames_s16 = arg2;
            break;
        case 18:
            unit->fixedHeight = 1;
            break;
        case 19:
            unit->fixedHeight = 0;
            break;
        case 20:
            if (unit->status != NULL) {
                if (arg1 == 0) {
                    unit->status->staysWhenDead = 1;
                } else {
                    unit->status->staysWhenDead = 0;
                }
            }
            break;
        case 21:
            if (unit->active) {
                if (arg1 == 0) {
                    u16 statusNo;
                    UnitStatus *status;
                    releaseUnitIconWorkOne(unit);
                    statusNo = unit->statusNo;
                    status   = &gGameData->units[statusNo];
                    if (gGameData->unitParams[status->unitId].type != 5) {
                        if (gBattle->isMultiplayer && gBattle->isChild) {
                            SetTrsObjCommand(5, unit->nation, statusNo, 0);
                        } else {
                            if (gBattle->isMultiplayer && !gBattle->isChild) {
                                status->slotCooldown = 15;
                            }
                            Units_RemoveUnit(unit->nation, unit->statusNo);
                            checkUnitKazuInShip(unit->nation);
                        }
                    } else {
                        if (gBattle->isMultiplayer && gBattle->isChild) {
                            SetTrsObjCommand(6, statusNo, 0, 0);
                        } else {
                            status->unavailable                        = 1;
                            gGameData->units[unit->statusNo].unitObjNo = -1;
                        }
                    }
                    ReleaseObjWorkOne(unit);
                    unit->active = 0;
                } else {
                    unit->action      = 8;
                    unit->actionTimer = 4;
                    unit->unk_3C      = 0;
                }
            }
            break;
        case 24:
            if (unit->status != NULL) {
                unit->status->logicNo    = arg1;
                unit->status->extraLogic = 0;
            }
            break;
        case 25:
            if (unit->status != NULL) {
                unit->status->logicNo    = arg1;
                unit->status->extraLogic = 1;
            }
            break;
        case 26:
            unit->dirLocked = arg1;
            break;
        case 27:
            unit->animLocked = arg1;
            break;
        case 28:
            if (unit->status != NULL) {
                unit->status->damageImmunity = arg1;
                unit->status->unk_8_18       = arg2;
                unit->status->unk_8_22       = (arg2 & 0x100) ? 1 : 0;
            }
            break;
        case 29:
            if (unit->status != NULL) {
                unit->status->attackIds_arr[0] = arg1;
            }
            break;
        case 30:
            if (unit->status != NULL) {
                unit->status->attackIds_arr[1] = arg1;
            }
            break;
        case 31:
            if (unit->status != NULL) {
                Unit *target = Get_aONEOBJadrsByCharno(arg2);
                if (target != NULL) {
                    unit->targetNo = target->unitNo;
                    SetUseWaza(unit, arg1, unit->status->attackIds_arr[arg1]);
                    unit->attackWait_s16 = 0;
                    SetActionToATTACK(unit);
                }
            }
            break;
        case 33:
            if (unit->areaMapIcon != NULL) {
                switch (arg1) {
                    case 1:
                        unit->areaMapIcon->unk_C_5 = 13;
                        break;
                    case 0:
                        unit->areaMapIcon->unk_C_5 = 14;
                        break;
                    case 2:
                        unit->areaMapIcon->unk_C_5 = 12;
                        break;
                }
            }
            break;
    }
    SetShipXYZandRot(unit);
}
