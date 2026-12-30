/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void RagTimeSetToX(Unit *, s32);
void ReleaseTexBefore(s32);
void UnitStatusEffect(Unit *);
s32 ChangeDireOneByOne(Unit *);
void changeAnimationObj(Unit *, s32, s32);
Unit *GetShipAooSt(s32);
Unit *GetNearerHOOKFromShip(Unit *);
s32 GetHighPlace(s32, s32);
void *MakeBlankPosWork(s32, s32);
s32 GetBlankPos(void *, s32 *, s32 *);
void OS_FreeToHeap(s32, s32, void *);
void objSetDistance(Unit *, s32, s32);
void AreaAZtoObjAZ(s32 *, s32 *);
void ObjAZtoAreaAZ(s32 *, s32 *);
s32 GetDirectionByAddXZ(s32, s32);
void SetConsiderFromData(Unit *, s32, s32, s32);
void RedrawGaiaStoneKazu(s32);
void RedrawTrentSeedKazu(s32);
void SetKUNI_paras(void *, s32);
void SetUD_ST_paras(void *, s32);
void PutOneHITmark(Unit *, s32, s32);
void SetObjActionToNONE(Unit *);
void Ring_SoundEffect(s32);
void StockAikyoEffect(s32, s32, s32, s32, s32);
void TrsDeathToChild(Unit *, s32);
void releaseUnitIconWorkOne(Unit *);
void Units_RemoveUnit(s32, s32);
void checkUnitKazuInShip(s32);
void ReleaseObjWorkOne(Unit *);
void changeMoveAction(Unit *);
s32 CheckAikyoEffect(s32, s32);
void SetDamageForNoFlyArm(Unit *);
void SetUseWaza(Unit *, s32, s32);
void CheckHookUnderShip(Unit *);
s32 CheckHook2Ship(Unit *);
s32 SetObjsY2forFly(Unit *);
s32 SetObjsY2(Unit *);
void OneMovePartysIconInAreaMapByMapXY(Unit *);
s32 CheckDamageGet(Unit *);
s32 is_thereEnemy(Unit *, s32);
s32 GetRnd(void);
s32 Logic_separateInSite(Unit *, s32);
void SetNextKisekiPointAndDire(Unit *);
void checkEndOrderPos(Unit *);
s32 checkBoxIn(s32, s32);
void CheckDownGrid(Unit *);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_a2(s32, s32, Unit *);
s32 SetNowDownId_i2(s32, s32, Unit *);
s32 checkCanMoveTo(Unit *);

extern DisplayWork *gDisplay;
extern s16 FX_SinCosTable_[];

void MoveActionsObj(Unit *unit) {
    s32 boardPos[3];
    s32 hookPos[3];
    s32 ax;
    s32 az;
    s32 blankX;
    s32 blankZ;
    s32 x;
    s32 z;
    s32 sx;
    s32 sy;
    s32 sz;
    s32 t;
    Unit *ship;
    void *blankWork;
    s32 flag;
    s32 speed;
    s32 dx;
    s32 dz;
    UnitStatus *status;

    gBattle->terrainGrid = (u8 *) gBattle->baseTerrainGrid;
    if (unit->attackWait != 0 && unit->action != 2 && !unit->turning) {
        t = unit->attackWait - gDisplay->frameStep;
        if (t <= 0) {
            t = 0;
        }
        RagTimeSetToX(unit, t);
    }
    if (!unit->fadingOut) {
        if (unit->fadeAlpha != 31) {
            unit->fadeAlpha++;
        }
    } else if (unit->fadeAlpha != 0) {
        unit->fadeAlpha--;
        if (unit->fadeAlpha == 0) {
            unit->visible = 0;
            ReleaseTexBefore(unit->tex);
            unit->tex = -1;
        }
    } else {
        unit->visible = 0;
        ReleaseTexBefore(unit->tex);
        unit->tex = -1;
    }
    if (unit->status != NULL) {
        UnitStatusEffect(unit);
    }
    if (unit->heightMoving) {
        t = gDisplay->frameStep;
        if (unit->heightFrames < t) {
            t = unit->heightFrames;
        }
        unit->height += (unit->heightTarget - unit->height) * t / unit->heightFrames;
        unit->heightFrames -= t;
        if (unit->heightFrames == 0) {
            unit->heightMoving = 0;
        }
    }
    if (unit->turning) {
        if (unit->status != NULL && gGameData->conditions->entries[unit->status->condition].cannotMove) {
            return;
        }
        if (ChangeDireOneByOne(unit) == 1) {
            unit->turning = 0;
            changeAnimationObj(unit, 1, unit->dir);
            unit->sendMove = 1;
        }
        return;
    }
    switch (unit->action) {
        case 16:
            gGameData->nations[unit->nation].shipDoorState = 2;
            if (gGameData->nations[unit->nation].shipDoorBusy) {
                break;
            }
            unit->actionTimer += gDisplay->frameStep;
            ship = GetShipAooSt(unit->nation);
            if (ship == NULL || ship->anchorState != 2) {
                unit->actionTimer = 101;
            }
            if (unit->actionTimer > 100) {
                ship = GetShipAooSt(unit->nation);
                if (ship != NULL && ship->anchorState != 2) {
                    ship = NULL;
                }
                if (ship != NULL) {
                    x = ship->hookX;
                    z = ship->hookY;
                } else {
                    ship = GetNearerHOOKFromShip(unit);
                    if (ship != NULL) {
                        x = ship->cellX;
                        z = ship->cellY;
                    } else {
                        x = unit->cellX;
                        z = unit->cellY;
                    }
                    unit->forcedMove = 0;
                }
                unit->posX      = (x << 14) - 0x4e000;
                unit->posZ      = (z << 14) - 0x4e000;
                unit->posY      = GetHighPlace(x, z) * (40 << *((s32 *) gBattle->terrainModel)) + 0x1000;
                unit->destPosX  = unit->posX;
                unit->destPosZ  = unit->posZ;
                unit->cellX     = x;
                unit->prevCellX = unit->cellX;
                unit->cellY     = z;
                unit->prevCellY = unit->cellY;
                blankWork       = MakeBlankPosWork(x, z);
                if (GetBlankPos(blankWork, &blankX, &blankZ) == 1) {
                    x += blankX - 5;
                    z += blankZ - 5;
                }
                if (blankWork != NULL) {
                    OS_FreeToHeap(0, -1, blankWork);
                }
                unit->destX            = x;
                unit->destY            = z;
                gBattle->skipObjBitMap = 1;
                objSetDistance(unit, x, z);
                unit->sendState = 1;
            } else {
                if (unit->actionTimer < 50) {
                    gGameData->nations[unit->nation].shipDoorBusy = 1;
                }
                ship = GetShipAooSt(unit->nation);
                if (ship == NULL) {
                    break;
                }
                sx          = ship->posX;
                sy          = ship->posY + ship->height;
                sz          = ship->posZ;
                boardPos[0] = ship->hookX;
                boardPos[2] = ship->hookY;
                boardPos[1] = GetHighPlace(boardPos[0], boardPos[2]) * (40 << *((s32 *) gBattle->terrainModel)) + 0x1000;
                AreaAZtoObjAZ(&boardPos[0], &boardPos[2]);
                t = unit->actionTimer;
                sx += (boardPos[0] - sx) * t / 100;
                sy += (boardPos[1] - sy) * t / 100;
                sz += (boardPos[2] - sz) * t / 100;
                dx = sx - unit->posX;
                dz = sz - unit->posZ;
                if (dx | dz) {
                    if ((dx < 0 ? -dx : dx) >= (dz < 0 ? -dz : dz)) {
                        dz = 0;
                    } else {
                        dx = 0;
                    }
                    unit->dir = GetDirectionByAddXZ(dx, dz);
                }
                changeAnimationObj(unit, 1, unit->dir);
                unit->posX = sx;
                unit->posY = sy;
                unit->posZ = sz;
                if ((unit->unitNo & 1) == (gDisplay->frameCount & 1)) {
                    unit->sendState = 1;
                }
            }
            break;
        case 15:
            gGameData->nations[unit->nation].shipDoorState = 2;
            unit->actionTimer += gDisplay->frameStep;
            ship = GetShipAooSt(unit->nation);
            if (ship == NULL || (ship != NULL && ship->anchorState != 2)) {
                unit->actionTimer = 101;
            }
            if (unit->actionTimer > 100) {
                ship = GetShipAooSt(unit->nation);
                flag = 1;
                if (ship != NULL && ship->anchorState != 2) {
                    ship = NULL;
                }
                if (ship != NULL) {
                    x = ship->hookX;
                    z = ship->hookY;
                } else {
                    flag = 0;
                    ship = GetNearerHOOKFromShip(unit);
                    if (ship != NULL) {
                        x = ship->cellX;
                        z = ship->cellY;
                    } else {
                        x = unit->cellX;
                        z = unit->cellY;
                    }
                }
                SetConsiderFromData(unit, 1, x, z);
                unit->action      = 16;
                unit->actionTimer = 0;
                unit->forcedMove  = 1;
                if (flag == 1) {
                    t = unit->status->carriedResource;
                    if (t == 1) {
                        gGameData->nations[unit->nation].gaia++;
                        if (unit->isMine) {
                            if (gBattle->gaiaIcon != 0) {
                                RedrawGaiaStoneKazu(unit->nation);
                            }
                            gGameData->result->gaiaCount++;
                            if (gGameData->result->gaiaCount > 9999) {
                                gGameData->result->gaiaCount = 9999;
                            }
                        }
                    } else if (t == 2) {
                        gGameData->nations[unit->nation].trent++;
                        if (unit->isMine) {
                            if (gBattle->trentIcon != 0) {
                                RedrawTrentSeedKazu(unit->nation);
                            }
                            gGameData->result->trentCount++;
                            if (gGameData->result->trentCount > 9999) {
                                gGameData->result->trentCount = 9999;
                            }
                        }
                    }
                    unit->status->carriedResource = 0;
                    if (gBattle->isMultiplayer && !gBattle->isChild) {
                        SetKUNI_paras((u8 *) &gGameData->nations[unit->nation] + 0x210, 4);
                        SetUD_ST_paras((u8 *) unit->status + 4, 4);
                    }
                }
                unit->sendState = 1;
            } else {
                ship = GetShipAooSt(unit->nation);
                if (ship == NULL) {
                    break;
                }
                sx         = ship->posX;
                sy         = ship->posY + ship->height;
                sz         = ship->posZ;
                hookPos[0] = ship->hookX;
                hookPos[2] = ship->hookY;
                hookPos[1] = GetHighPlace(hookPos[0], hookPos[2]) * (40 << *((s32 *) gBattle->terrainModel)) + 0x1000;
                AreaAZtoObjAZ(&hookPos[0], &hookPos[2]);
                hookPos[0] += (sx - hookPos[0]) * unit->actionTimer / 100;
                hookPos[1] += (sy - hookPos[1]) * unit->actionTimer / 100;
                hookPos[2] += (sz - hookPos[2]) * unit->actionTimer / 100;
                dx = hookPos[0] - unit->posX;
                dz = hookPos[2] - unit->posZ;
                if (dx | dz) {
                    if ((dx < 0 ? -dx : dx) >= (dz < 0 ? -dz : dz)) {
                        dz = 0;
                    } else {
                        dx = 0;
                    }
                    unit->dir = GetDirectionByAddXZ(dx, dz);
                }
                changeAnimationObj(unit, 1, unit->dir);
                unit->posX = hookPos[0];
                unit->posY = hookPos[1];
                unit->posZ = hookPos[2];
                if ((unit->unitNo & 1) == (gDisplay->frameCount & 1)) {
                    unit->sendState = 1;
                }
            }
            break;
        case 7:
            unit->animOnce = 1;
            flag           = 0;
            if (unit->isShip) {
                if (!unit->heightMoving) {
                    flag = 1;
                } else {
                    PutOneHITmark(unit, 20, flag);
                }
            } else if (unit->animEnded) {
                flag = 1;
            }
            if (flag == 1) {
                if (unit->status != NULL && unit->status->staysWhenDead) {
                    unit->unk_C_8 = 0;
                    SetObjActionToNONE(unit);
                    break;
                }
                unit->action      = 8;
                unit->actionTimer = 4;
                Ring_SoundEffect(0x6c);
                if (!unit->isShip) {
                    break;
                }
                if (unit->isMine) {
                    StockAikyoEffect(0, 0xb2, unit->unitNo, 0, 0);
                } else {
                    StockAikyoEffect(0, 0xb4, unit->unitNo, 0, 0);
                    unit->actionTimer = 10;
                }
            } else if (!(gDisplay->frameCount & 3)) {
                TrsDeathToChild(unit, unit->killerNo);
            }
            break;
        case 8:
        case 17:
            if (unit->actionTimer > 0) {
                unit->actionTimer -= gDisplay->frameStep;
            }
            if (unit->actionTimer > 0) {
                break;
            }
            if (unit->alpha != 1) {
                unit->alpha--;
                unit->actionTimer = 4;
                if (unit->isShip && unit->isMine) {
                    unit->alpha = 1;
                }
                break;
            }
            releaseUnitIconWorkOne(unit);
            if (unit->status != NULL && unit->action == 8) {
                status = &gGameData->units[unit->statusNo];
                if (gGameData->unitParams[status->unitId].type == 5 &&
                    (status->unitId < gGameData->heroIdLimit || status->unitId == 60)) {
                    status->unavailable                         = 1;
                    gGameData->units[unit->statusNo].unitObjNo  = -1;
                    gGameData->units[unit->statusNo].placeState = 0;
                } else {
                    if (gBattle->isMultiplayer && !gBattle->isChild) {
                        status->slotCooldown = 15;
                    }
                    Units_RemoveUnit(unit->nation, unit->statusNo);
                }
                checkUnitKazuInShip(unit->nation);
            }
            ReleaseObjWorkOne(unit);
            unit->active = 0;
            break;
        case 18:
            if (unit->actionTimer > 0) {
                unit->actionTimer -= gDisplay->frameStep;
            }
            if (unit->actionTimer > 0) {
                break;
            }
            if (unit->alpha != 31) {
                unit->alpha++;
                unit->actionTimer = 4;
                break;
            }
            unit->actionTimer = 0;
            changeMoveAction(unit);
            break;
        case 2:
            unit->animOnce = 1;
            if (!unit->animEnded) {
                break;
            }
            t = unit->actionTimer;
            if (t == 2 && CheckAikyoEffect(-1, unit->unitNo) == 1) {
                break;
            }
            if (t == 0) {
                SetDamageForNoFlyArm(unit);
            }
            SetUseWaza(unit, 0, unit->status->attackIds);
            if (unit->status != NULL && !unit->status->dead) {
                changeMoveAction(unit);
            }
            break;
        case 5:
            if (unit->status != NULL) {
                unit->status->unk_0_1 = 1;
            }
            if (unit->actionTimer > 0) {
                unit->actionTimer -= gDisplay->frameStep;
            }
            if (unit->actionTimer <= 0) {
                changeMoveAction(unit);
            }
            break;
        case 0:
            if (unit->status != NULL) {
                unit->status->unk_0_1 = 1;
            }
            CheckHookUnderShip(unit);
            if (CheckHook2Ship(unit) == 1) {
                break;
            }
            if (!gBattle->isMultiplayer || gBattle->isChild) {
                break;
            }
            if (unit->isShip || unit->fixedHeight) {
                break;
            }
            if (unit->collisionType == 1) {
                unit->posY = SetObjsY2forFly(unit);
            }
            break;
        case 6:
        case 19:
        case 20:
            unit->animOnce = 1;
            if (!unit->animEnded) {
                break;
            }
            if (unit->actionTimer > 0) {
                unit->actionTimer--;
            }
            if (unit->actionTimer <= 0) {
                if (unit->action == 19) {
                    unit->unk_8_27 = 0;
                }
                if (unit->action == 20) {
                    changeAnimationObj(unit, 0, unit->dir);
                }
                changeMoveAction(unit);
            } else {
                changeAnimationObj(unit, unit->animNo, unit->dir);
                unit->animOnce = 1;
            }
            break;
        case 1:
            if (ChangeDireOneByOne(unit) == 1) {
                changeAnimationObj(unit, 0, unit->dir);
                changeMoveAction(unit);
            }
            break;
        case 3:
        case 4:
            if (unit->status != NULL && gGameData->conditions->entries[unit->status->condition].cannotMove) {
                break;
            }
            x  = unit->posX;
            sx = unit->destPosX;
            if (sx == x && unit->destPosZ == unit->posZ) {
                unit->prevCellX = unit->cellX;
                unit->prevCellY = unit->cellY;
                if (gBattle->isMultiplayer && gBattle->isChild) {
                    unit->action = 0;
                    break;
                }
                OneMovePartysIconInAreaMapByMapXY(unit);
                if (CheckDamageGet(unit) == 1) {
                    break;
                }
                t = is_thereEnemy(unit, unit->isEnemy);
                if (t != -1 && (GetRnd() & 2)) {
                    if (Logic_separateInSite(unit, t) == 1) {
                        unit->routeLength = 0;
                        break;
                    }
                }
                if (unit->routeLength != 0) {
                    SetNextKisekiPointAndDire(unit);
                    break;
                }
                if (unit->removeOnArrival) {
                    releaseUnitIconWorkOne(unit);
                    ReleaseObjWorkOne(unit);
                    unit->active = 0;
                    break;
                }
                changeAnimationObj(unit, 0, unit->dir);
                changeMoveAction(unit);
                checkEndOrderPos(unit);
                break;
            }
            speed = unit->moveSpeed;
            if (!gBattle->eventRunning) {
                speed = (speed * (gGameData->save->gameSpeed + 1)) / 3;
                if (unit->isShip && (gGameData->nations[unit->nation].skillFlags & 8)) {
                    speed += 50;
                }
            }
            if (unit->collisionType == 2) {
                u8 *map = gBattle->terrainGrid;
                u32 m   = *(u32 *) (map + ((u16 *) map)[unit->cellY * 40 + unit->cellX]);
                if (m & 0x1000000) {
                    u32 bit = 1;
                    for (;;) {
                        if (m & bit) {
                            break;
                        }
                        bit <<= 1;
                    }
                    if (unit->levelMask & bit) {
                        speed <<= 1;
                    }
                }
            }
            flag = unit->effectFlags;
            t    = ((s32) (unit->dir << 13) >> 4) << 1;
            dx   = (speed * -FX_SinCosTable_[t]) / 4096;
            t += 1;
            dz = (speed * FX_SinCosTable_[t]) / 4096;
            if (flag & 2) {
                dx = dx * 3 / 2;
                dz = dz * 3 / 2;
            }
            if (flag & 0x10) {
                dx = dx * 2 / 3;
                dz = dz * 2 / 3;
            }
            dx *= gDisplay->frameStep;
            dz *= gDisplay->frameStep;
            if ((dx > 0 && sx - x < dx) || (dx < 0 && sx - x > dx) || dx == sx - x) {
                dx = sx - x;
            }
            if ((dz > 0 && unit->destPosZ - unit->posZ < dz) || (dz < 0 && unit->destPosZ - unit->posZ > dz) ||
                dz == unit->destPosZ - unit->posZ) {
                dz = unit->destPosZ - unit->posZ;
            }
            unit->posX += dx;
            unit->posZ += dz;
            if (checkBoxIn(unit->posX, unit->posZ) == 1) {
                ax = unit->posX;
                az = unit->posZ;
                ObjAZtoAreaAZ(&ax, &az);
                if (unit->cellX != ax || unit->cellY != az || (unit->destPosX == unit->posX && unit->destPosZ == unit->posZ)) {
                    unit->cellX = ax;
                    unit->cellY = az;
                    CheckDownGrid(unit);
                    if (unit->collisionType != 1) {
                        unit->levelMask     = SetNowDownId_a2(ax, az, unit);
                        unit->cellLevelMask = SetNowDownId_i2(ax, az, unit);
                    } else {
                        unit->levelMask     = SetNowDownId_a(ax, az, -1);
                        unit->cellLevelMask = SetNowDownId_i2(ax, az, unit);
                    }
                    if ((unit->destPosX - unit->posX < 0 ? -(unit->destPosX - unit->posX) : unit->destPosX - unit->posX) >
                            0x4000 ||
                        (unit->destPosZ - unit->posZ < 0 ? -(unit->destPosZ - unit->posZ) : unit->destPosZ - unit->posZ) >
                            0x4000) {
                        if (checkCanMoveTo(unit) == -1) {
                            t               = unit->destPosX - unit->posX;
                            unit->prevCellX = ax + (t == 0 ? 0 : (t < 0 ? -1 : 1));
                            t               = unit->destPosZ - unit->posZ;
                            unit->prevCellY = az + (t == 0 ? 0 : (t < 0 ? -1 : 1));
                        } else {
                            unit->destPosX = (ax << 14) - 0x4e000;
                            unit->destPosZ = (az << 14) - 0x4e000;
                        }
                    }
                    OneMovePartysIconInAreaMapByMapXY(unit);
                }
            } else if (unit->forcedMove && gBattle->eventRunning) {
                ax = unit->posX;
                az = unit->posZ;
                ObjAZtoAreaAZ(&ax, &az);
                if (unit->cellX != ax || unit->cellY != az) {
                    if (unit->collisionType != 1) {
                        unit->levelMask     = SetNowDownId_a2(ax, az, unit);
                        unit->cellLevelMask = SetNowDownId_i2(ax, az, unit);
                    } else {
                        unit->levelMask     = SetNowDownId_a(ax, az, -1);
                        unit->cellLevelMask = SetNowDownId_i2(ax, az, unit);
                    }
                }
            }
            if (!unit->fixedHeight) {
                if (unit->collisionType == 1 || unit->collisionType == 5) {
                    unit->posY = SetObjsY2forFly(unit);
                } else {
                    unit->posY = SetObjsY2(unit);
                }
            }
            break;
    }
}
