/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 5;
    u32 subType : 3;
    u32 value : 8;
    u32 d : 16;
} EtcPacket;

s32 CheckGundanGetOutFinish(s32);
void SetUD_ST_paras(void *, s32);
void SetTrsDataForEtc(void *, s32);
s32 CheckDamageGet(Unit *);
void SetUseWaza(Unit *, s32, s32);
void SetActionToATTACK(Unit *);
s32 CheckShipMoveTiming(Unit *);
void ObjAZtoAreaAZ(s32 *, s32 *);
void CheckDownGrid(Unit *);
void SetObjActionToNONE(Unit *);
void checkEndOrderPos(Unit *);
void objSetDistanceForFly(Unit *, s32, s32);
s32 GetRnd(void);
s32 objSetDistance(Unit *, s32, s32);
void changeAnimationObj(Unit *, s32, s32);

void changeMoveAction(Unit *unit) {
    s32 destX;
    s32 destZ;
    EtcPacket packet;
    if (unit->forcedMove) {
        unit->forcedMove = 0;
        if (CheckGundanGetOutFinish(unit->nation) == 1) {
            unit->status->unavailable = 0;
            if (gBattle->isMultiplayer && !gBattle->isChild) {
                SetUD_ST_paras((u8 *) unit->status + 4, 4);
            }
            if (gBattle->myNation == unit->nation) {
                if (gBattle->touchMode == 0) {
                    if (gBattle->inputMode == 2) {
                        gBattle->unk_20_15        = 1;
                        gBattle->uiRebuildRequest = 3;
                    } else {
                        gBattle->uiRebuildRequest = 2;
                    }
                }
            } else if (gBattle->isMultiplayer && !gBattle->isChild && unit->nation == 1) {
                packet.type    = 8;
                packet.subType = 4;
                packet.value   = 0;
                SetTrsDataForEtc(&packet, 4);
            }
        }
    }
    if (CheckDamageGet(unit) != 1) {
        switch (unit->unk_3C) {
            case 5:
                unit->action      = 5;
                unit->actionTimer = 0x78;
                unit->unk_3C      = 0;
                break;
            case 2:
                if (unit->considerType_u8 == 7 && unit->attackWait == 0) {
                    SetUseWaza(unit, 1, unit->status->specialAttackId_u16);
                }
                SetActionToATTACK(unit);
                break;
            case 3:
                if (CheckShipMoveTiming(unit) == 0) {
                    unit->action      = 5;
                    unit->actionTimer = 0x3c;
                } else {
                    destX = unit->posX;
                    destZ = unit->posZ;
                    ObjAZtoAreaAZ(&destX, &destZ);
                    unit->cellX = destX;
                    unit->cellY = destZ;
                    CheckDownGrid(unit);
                    if (unit->cellX == unit->destX && unit->cellY == unit->destY) {
                        unit->unk_3C    = 0;
                        unit->prevCellX = unit->cellX;
                        unit->prevCellY = unit->cellY;
                        SetObjActionToNONE(unit);
                        checkEndOrderPos(unit);
                    } else if (unit->collisionType == 1) {
                        objSetDistanceForFly(unit, unit->destX, unit->destY);
                    } else {
                        if ((GetRnd() & 3) == 1) {
                            gBattle->skipObjBitMap = 1;
                        } else {
                            gBattle->skipObjBitMap = 0;
                        }
                        if (objSetDistance(unit, unit->destX, unit->destY) != 1) {
                            changeAnimationObj(unit, 0, unit->dir);
                            unit->action      = 5;
                            unit->actionTimer = (GetRnd() & 0x1f) + 0x3c;
                            unit->unk_3C      = 3;
                            unit->routeLength = 0;
                        }
                    }
                }
                break;
            case 0:
            case 1:
            case 4:
            default:
                if (!unit->animLocked && unit->nation < 4) {
                    changeAnimationObj(unit, 0, unit->dir);
                }
                SetObjActionToNONE(unit);
                unit->unk_3C = 0;
                break;
        }
    }
}
