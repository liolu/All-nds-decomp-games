/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 motion : 8;
    u32 r8 : 24;
    u8 p4[0x10];
} AttackEntry;

typedef struct {
    u8 p0[0x14];
    AttackEntry e[1];
} AttackTable;

typedef struct {
    u8 p0[0xb];
    u8 r0 : 2;
    u8 unk_0B_2 : 2;
    u8 r4 : 4;
    u8 pc[0x14 - 0xc];
    s32 posX;
    s32 posY;
    s32 posZ;
} NumberWork;

typedef struct {
    u32 active : 1;
    u32 dir : 3;
    u32 isEnemy : 1;
    u32 collisionType : 3;
    u32 nation : 4;
    u32 isShip : 1;
    u32 animNo : 6;
    u32 r19 : 13;
    s16 x;
    s16 y;
    s16 z;
    u16 pa;
    s32 levelMask;
    s32 cellLevelMask;
    u16 pictureNo : 12;
    u16 reach : 4;
    u16 statusNo;
} UnitTransferParams;

typedef struct {
    u32 command : 5;
    u32 r5 : 27;
    u16 body[0x48 / 2];
} SettingsPacket;

typedef struct {
    void (*onPhase0)(void);
    void (*onPhase4)(void);
    void (*onPhase8)(void);
    u8 pc[0x20 - 0xc];
    void (*onPhase20)(void);
} TrsFuncTable;

typedef struct {
    u8 p0[0xf44];
    TrsFuncTable *tbl;
} TrsHandlers;

typedef struct {
    u8 p0[4];
    u32 state : 5;
    u32 r5 : 27;
} ScreenFlags;

typedef struct {
    u8 p0[4];
    u8 *data;
} TrsMessage;

typedef struct {
    u32 type : 5;
    u32 size : 11;
    u32 offset : 16;
} CopyPacket;
typedef struct {
    u16 type : 5;
    u16 unitNo : 6;
    u16 action : 5;
    s16 x;
    s16 z;
    s16 y;
    s16 destX;
    s16 destZ;
} PosPacket;
typedef struct {
    u32 type : 5;
    u32 dir : 3;
    u32 animNo : 4;
    u32 unitNo : 6;
    u32 angle : 8;
    u32 animOnce : 1;
    u32 r27 : 5;
    s32 levelMask;
    s32 cellLevelMask;
    s16 x;
    s16 z;
    s16 y;
} MovePacket;
typedef struct {
    u32 type : 5;
    u32 unitNo : 6;
    u32 anchorState : 2;
    u32 hookX : 6;
    u32 hookY : 6;
    u32 r25 : 7;
} AnchorPacket;
typedef struct {
    u32 type : 5;
    u32 effectClass : 10;
    u32 effectNo : 8;
    u32 unitNo : 8;
    u32 r31 : 1;
    u32 targetCount : 8;
    u32 r4_8 : 24;
    u8 targets[1];
} AikyoPacket;
typedef struct {
    u32 type : 5;
    u32 shipNo : 7;
    u32 godBeastNo : 7;
    u32 r19 : 13;
} ModePacket;
typedef struct {
    u32 type : 5;
    u32 side : 27;
    u32 attackId : 9;
    u32 r4_9 : 23;
} WazaPacket;
typedef struct {
    u32 type : 5;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 f7 : 10;
    u32 f17 : 4;
    u32 unitNo : 6;
    u32 r27 : 5;
    s32 damage;
    s16 x;
    s16 y;
    s16 z;
    s16 hp;
} DamagePacket;
typedef struct {
    u32 type : 5;
    u32 unitNo : 8;
    u32 mark : 8;
    u32 flag : 1;
    u32 r22 : 10;
} HitPacket;
typedef struct {
    u32 type : 5;
    u32 condition : 5;
    u32 unitNo : 7;
    u32 f17 : 7;
    u32 statusNo : 8;
} StatPacket;
typedef struct {
    u32 type : 5;
    u32 kind : 3;
    u32 arg0 : 8;
    u32 arg1 : 8;
    u32 arg2 : 8;
} FinishPacket;
typedef struct {
    u32 type : 5;
    u32 r5 : 27;
    u8 p4[0x2c - 4];
    u8 unk_2C;
    u8 unk_2D;
    u8 p2e;
    u8 unk_2F;
    u8 unk_30;
    u8 unk_31;
    u8 p32;
    u8 unk_33;
    u16 d34[0x18 / 2];
} TrsPacket;

extern s32 *gShipScreen;
extern TrsRequestWork gTrsRequests;
extern TrsGameWork gTrsGameWork;
extern u16 data_ov003_020b535c[];
extern u16 gVsSettings[];

void MI_CpuCopy8(void *, void *, u32);
void RedrawGaiaStoneKazu(s32);
void RedrawTrentSeedKazu(s32);
void ChgPalletToDarkByHP(Unit *);
void releaseUnitIconWorkOne(Unit *);
void Units_RemoveUnit(s32, s32);
void ReleaseObjWorkOne(Unit *);
Unit *GetShipAooSt(s32);
s32 GetHighPlace(s32, s32);
s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i(s32, s32, s32);
s32 calcUnitSikai(UnitStatus *);
void MakeObjWorkByOBJTRS_PARA_0(s32, void *, s32);
void ObjAZtoAreaAZ(s32 *, s32 *);
void OS_Terminate(void);
void changeAnimationObj(Unit *, s32, s32);
void ChangeUnitIconOnBengine(Unit *);
void OneMovePartysIconInAreaMapByMapXY(Unit *);
void ChainAndAnchorSetOFF(Unit *);
s8 GetHookObjNo(s32, s32);
void changeAnchoMode(Unit *);
u8 *OS_AllocFromHeap(s32, s32, s32);
void StockAikyoEffect(s32, s32, s32, s32, u8 *);
void OS_FreeToHeap(s32, s32, void *);
void SetYUMIworkBoth(void *);
void SetBOWGUNworkBoth(void *);
void SetSLASHworkBoth(void *);
void SetAroundworkBoth(void *);
void Set3DireWazaworkBoth(void *);
void SetKAKUTOUworkBoth(void *);
s32 objZahyou2ScreenZahyou(s32 *);
NumberWork *SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
s32 GetRnd(void);
void changeHpUpDown(Unit *);
void GetShipDamageWhenInShip(s32);
void OneAooGetDamage(Unit *, s32);
void PutOneHITmark(Unit *, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void ObjToDeath(Unit *, s32);
void SetUnitStatus(Unit *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void FinishMakeUnitBefore(s32, s32);
void FinishMakeUnit2(s32, s32, s32);
void WazaRingSound(s32);
void checkUnitKazuInShip(s32);
void SetTrsDataForEtc(SettingsPacket *, s32);

void ObjOneParaSet(TrsMessage *message) {
    s32 moved;
    u8 *data;
    s32 areaX;
    Unit *obj;
    SettingsPacket settings;
    s32 remaining;
    u32 idx;
    UnitTransferParams params;
    UnitStatus *unit;
    s32 n;
    u8 *p;
    u32 nationNo;
    s32 areaZ;
    s32 pos[3];
    s32 active;
    Unit *movedUnit;
    u32 nation;
    s32 ownUnitsChanged;
    s32 sendSettings;

    ownUnitsChanged = 0;
    sendSettings    = ownUnitsChanged;
    remaining       = *(s32 *) message->data;
    p               = message->data + 4;
    while (remaining > 0) {
        switch (*p & 0x1f) {
            case 13: {
                MI_CpuCopy8(p + 4, (u8 *) gGameData->nations + ((CopyPacket *) p)->offset, ((CopyPacket *) p)->size);
                n        = ((((CopyPacket *) p)->size + 3) & ~3) + 4;
                nation   = gBattle->myNation;
                nationNo = ((CopyPacket *) p)->offset / sizeof(Nation);
                p += n;
                remaining -= n;
                if (nation == nationNo) {
                    if (gBattle->gaiaIcon != 0 && gBattle->shownGaia != gGameData->nations[nation].gaia) {
                        RedrawGaiaStoneKazu(nation);
                    }
                    if (gBattle->trentIcon != 0 && gBattle->shownTrent != gGameData->nations[gBattle->myNation].trent) {
                        RedrawTrentSeedKazu(gBattle->myNation);
                    }
                }
                break;
            }
            case 14: {
                MI_CpuCopy8(p + 4, (u8 *) gGameData->units + ((CopyPacket *) p)->offset, ((CopyPacket *) p)->size);
                idx    = ((CopyPacket *) p)->offset / sizeof(UnitStatus);
                unit   = &gGameData->units[idx];
                obj    = &gUnits[unit->unitObjNo];
                active = obj->active;
                if (unit->nation == gBattle->myNation) {
                    ownUnitsChanged = 1;
                }
                if ((u32) (unit->nation - 5) <= 1 && active) {
                    ChgPalletToDarkByHP(obj);
                }
                if (unit->unk_8_24) {
                    unit->unk_8_24 = 0;
                    if (active && obj->statusNo != idx) {
                        UnitStatus *u;
                        u32 ui;
                        releaseUnitIconWorkOne(obj);
                        u  = &gGameData->units[obj->statusNo];
                        ui = u->unitId;
                        if (gGameData->unitParams[ui].type == 5 && (ui < gGameData->heroIdLimit || ui == 0x3c)) {
                            u->unavailable                             = 1;
                            gGameData->units[obj->statusNo].unitObjNo  = -1;
                            gGameData->units[obj->statusNo].placeState = 0;
                        } else {
                            Units_RemoveUnit(obj->nation, obj->statusNo);
                        }
                        ReleaseObjWorkOne(obj);
                        active      = 0;
                        obj->active = 0;
                    }
                    if (!active) {
                        Unit *ship = GetShipAooSt(unit->nation);
                        if (ship != NULL) {
                            params.x             = ship->posX / 16;
                            params.y             = (ship->posY + ship->height) / 16;
                            params.z             = ship->posZ / 16;
                            params.levelMask     = ship->levelMask;
                            params.cellLevelMask = ship->cellLevelMask;
                        } else {
                            params.x = ((unit->x_s8 << 14) - 0x4e000) / 16;
                            params.z = ((unit->y_s8 << 14) - 0x4e000) / 16;
                            params.y = ((40 << *(s32 *) gBattle->terrainModel) * GetHighPlace(unit->x_s8, unit->y_s8)) / 16;
                            params.levelMask     = SetNowDownId_a(unit->x_s8, unit->y_s8, -1);
                            params.cellLevelMask = SetNowDownId_i(unit->x_s8, unit->y_s8, params.levelMask) & ~1;
                        }
                        params.active        = 1;
                        params.dir           = 0;
                        params.isEnemy       = (unit->nation & 1) ? 1 : 0;
                        params.collisionType = gGameData->unitParams[unit->unitId].unk_8_21;
                        params.nation        = unit->nation;
                        params.isShip        = gGameData->unitParams[unit->unitId].isShip;
                        params.animNo        = 0;
                        params.pictureNo     = unit->pictureNo;
                        params.reach         = (u16) calcUnitSikai(unit);
                        params.statusNo      = idx;
                        MakeObjWorkByOBJTRS_PARA_0(unit->unitObjNo, &params, 1);
                    }
                }
                {
                    s32 n = ((((CopyPacket *) p)->size + 3) & ~3) + 4;
                    p += n;
                    remaining -= n;
                }
                break;
            }
            case 12: {
                Unit *obj = &gUnits[((PosPacket *) p)->unitNo];
                if (obj->active && obj->status != NULL && !obj->status->dead) {
                    obj->posX     = ((PosPacket *) p)->x << 4;
                    obj->posZ     = ((PosPacket *) p)->z << 4;
                    obj->posY     = ((PosPacket *) p)->y << 4;
                    obj->destPosX = ((PosPacket *) p)->destX << 4;
                    obj->destPosZ = ((PosPacket *) p)->destZ << 4;
                    switch (((PosPacket *) p)->action) {
                        case 3:
                        case 4:
                            obj->action = ((PosPacket *) p)->action;
                            break;
                    }
                }
                p += 12;
                remaining -= 12;
                break;
            }
            case 0: {
                movedUnit = &gUnits[((MovePacket *) p)->unitNo];
                if (movedUnit->active && movedUnit->status != NULL && !movedUnit->status->dead) {
                    areaX = movedUnit->posX = ((MovePacket *) p)->x << 4;
                    areaZ = movedUnit->posZ = ((MovePacket *) p)->z << 4;
                    movedUnit->posY         = ((MovePacket *) p)->y << 4;
                    areaX                   = ((MovePacket *) p)->x << 4;
                    areaZ                   = ((MovePacket *) p)->z << 4;
                    ObjAZtoAreaAZ(&areaX, &areaZ);
                    moved = 0;
                    if (movedUnit->cellX != areaX || movedUnit->cellY != areaZ) {
                        moved = 1;
                    }
                    movedUnit->cellX     = areaX;
                    movedUnit->prevCellX = movedUnit->cellX;
                    movedUnit->cellY     = areaZ;
                    movedUnit->prevCellY = movedUnit->cellY;
                    movedUnit->dir       = ((MovePacket *) p)->dir;
                    movedUnit->action    = 0;
                    if (movedUnit->isShip) {
                        movedUnit->angleY = ((MovePacket *) p)->angle << 8;
                    }
                    movedUnit->animNo = ((MovePacket *) p)->animNo;
                    if (movedUnit->animNo >= 0x11) {
                        OS_Terminate();
                    }
                    if (!movedUnit->isShip) {
                        changeAnimationObj(movedUnit, movedUnit->animNo, movedUnit->dir);
                        movedUnit->animOnce = ((MovePacket *) p)->animOnce;
                    }
                    ChangeUnitIconOnBengine(movedUnit);
                    movedUnit->levelMask     = ((MovePacket *) p)->levelMask;
                    movedUnit->cellLevelMask = ((MovePacket *) p)->cellLevelMask;
                    if (moved) {
                        OneMovePartysIconInAreaMapByMapXY(movedUnit);
                    }
                }
                p += 0x14;
                remaining -= 0x14;
                break;
            }
            case 4: {
                Unit *obj = &gUnits[((AnchorPacket *) p)->unitNo];
                if (obj->active && obj->status != NULL && !obj->status->dead && obj->isShip) {
                    obj->anchorState = ((AnchorPacket *) p)->anchorState;
                    if (obj->anchorState == 0) {
                        obj->bits_AA &= ~0x7f;
                    } else {
                        obj->hookX = ((AnchorPacket *) p)->hookX;
                        obj->hookY = ((AnchorPacket *) p)->hookY;
                    }
                    if (obj->anchorState != 2) {
                        ChainAndAnchorSetOFF(obj);
                    } else {
                        obj->considerType_u8 = 0;
                        obj->considerX_s8    = -1;
                        obj->considerY       = -1;
                        obj->hookNo          = GetHookObjNo(obj->hookX, obj->hookY);
                    }
                    changeAnchoMode(obj);
                }
                p += 4;
                remaining -= 4;
                break;
            }
            case 10: {
                s32 padded;
                u8 *targets;
                u32 i;
                u32 idx;
                targets = NULL;
                padded  = 0;
                if (((AikyoPacket *) p)->targetCount != 0) {
                    padded  = (((AikyoPacket *) p)->targetCount + 3) & ~3;
                    targets = OS_AllocFromHeap(0, -1, ((AikyoPacket *) p)->targetCount);
                    for (i = 0; i < ((AikyoPacket *) p)->targetCount; i++) {
                        targets[i] = ((u8 *) &((AikyoPacket *) p)->targets)[i];
                    }
                }
                idx = ((AikyoPacket *) p)->unitNo;
                if (idx < 0x42 && gUnits[idx].active != 0) {
                    Unit *o = gUnits;
                    o += idx;
                    changeAnimationObj(o, 3, o->dir);
                    gUnits[((AikyoPacket *) p)->unitNo].animOnce = 1;
                    StockAikyoEffect(((AikyoPacket *) p)->effectClass, ((AikyoPacket *) p)->effectNo,
                                     ((AikyoPacket *) p)->unitNo, ((AikyoPacket *) p)->targetCount, targets);
                } else if (targets != NULL) {
                    OS_FreeToHeap(0, -1, targets);
                }
                p = p + 8 + padded;
                remaining -= padded + 8;
                break;
            }
            case 11:
                if (gBattle->godBeastNo == 0) {
                    gBattle->godBeastNo   = ((ModePacket *) p)->godBeastNo;
                    gBattle->godBeastShip = ((ModePacket *) p)->shipNo;
                    if (gBattle->inShip) {
                        ((ScreenFlags *) gShipScreen)->state = 0xf;
                    }
                    gBattle->unk_4_16        = 0;
                    gBattle->requestedScreen = 0x19;
                    gBattle->godBeastCalling = 1;
                }
                p += 4;
                remaining -= 4;
                break;
            case 1:
                switch (((AttackTable *) gGameData->attackParams)->e[((WazaPacket *) p)->attackId].motion) {
                    case 0:
                        SetYUMIworkBoth(p);
                        break;
                    case 1:
                        SetBOWGUNworkBoth(p);
                        break;
                    case 2:
                    case 3:
                        SetSLASHworkBoth(p);
                        break;
                    case 4:
                        SetAroundworkBoth(p);
                        break;
                    case 5:
                        Set3DireWazaworkBoth(p);
                        break;
                    case 6:
                        SetKAKUTOUworkBoth(p);
                        break;
                    case 7:
                        SetYUMIworkBoth(p);
                        break;
                }
                p += 0x14;
                remaining -= 0x14;
                break;
            case 2: {
                Unit *obj = &gUnits[((DamagePacket *) p)->unitNo];
                UnitStatus *unit;
                if (obj->active && (unit = obj->status) != NULL && !unit->dead) {
                    pos[0]       = ((DamagePacket *) p)->x << 8;
                    pos[1]       = ((DamagePacket *) p)->y << 8;
                    pos[2]       = ((DamagePacket *) p)->z << 8;
                    unit->hp_s16 = ((DamagePacket *) p)->hp;
                    if (!gBattle->inShip) {
                        if (!gBattle->unk_4_16 && objZahyou2ScreenZahyou(pos) == 1 && obj->visible) {
                            NumberWork *number =
                                SetKazuByObj(((DamagePacket *) p)->damage, pos[0], pos[1], ((DamagePacket *) p)->f17,
                                             ((DamagePacket *) p)->b5, 2, ((DamagePacket *) p)->b6, ((DamagePacket *) p)->f7);
                            number->unk_0B_2 = 2;
                            number->posX     = obj->posX + ((GetRnd() & 3) << 11) - 0xc00;
                            number->posY     = obj->posY + obj->height + ((GetRnd() & 3) << 11) + 0x1800;
                            number->posZ     = obj->posZ + ((GetRnd() & 3) << 11) - 0xc00;
                            changeHpUpDown(obj);
                        }
                    } else if (obj->isMine && obj->isShip) {
                        GetShipDamageWhenInShip(obj->nation);
                    }
                }
                p += 0x10;
                remaining -= 0x10;
                break;
            }
            case 6: {
                Unit *obj = &gUnits[((HitPacket *) p)->unitNo];
                if (obj->active && obj->status != NULL && !obj->status->dead) {
                    OneAooGetDamage(obj, ((HitPacket *) p)->mark);
                }
                p += 4;
                remaining -= 4;
                break;
            }
            case 7: {
                Unit *obj = &gUnits[((HitPacket *) p)->unitNo];
                if (obj->active && obj->status != NULL && !obj->status->dead) {
                    PutOneHITmark(obj, ((HitPacket *) p)->mark, ((HitPacket *) p)->flag);
                }
                p += 4;
                remaining -= 4;
                break;
            }
            case 5:
                MIi_CpuClear16(0, &gUnits[((HitPacket *) p)->unitNo], sizeof(Unit));
                MakeObjWorkByOBJTRS_PARA_0(((HitPacket *) p)->unitNo, p + 4, 1);
                p += 0x1c;
                remaining -= 0x1c;
                break;
            case 3: {
                Unit *obj = &gUnits[((StatPacket *) p)->unitNo];
                UnitStatus *unit;
                if (obj->active && (unit = obj->status) != NULL && !unit->dead) {
                    switch (((StatPacket *) p)->condition) {
                        case 1:
                            if (unit != NULL && !unit->dead && obj->statusNo == ((StatPacket *) p)->statusNo) {
                                ObjToDeath(obj, ((StatPacket *) p)->f17);
                            }
                            break;
                        case 0x1f:
                            obj->bits_C |= 0x2000;
                            break;
                        default:
                            SetUnitStatus(obj, ((StatPacket *) p)->condition);
                            break;
                    }
                }
                p += 4;
                remaining -= 4;
                break;
            }
            case 15:
                if (((WazaPacket *) p)->side == 0) {
                    gBattle->vsPhase = 0xb;
                    (*(TrsHandlers *) &gTrsRequests).tbl->onPhase20();
                }
                p += 4;
                remaining -= 4;
                break;
            case 9:
                if (!gBattle->isChild) {
                    gTrsGameWork.unk_2F = ((TrsPacket *) p)->unk_2F;
                    gTrsGameWork.unk_30 = ((TrsPacket *) p)->unk_30;
                    gTrsGameWork.unk_31 = ((TrsPacket *) p)->unk_31;
                    gTrsGameWork.unk_33 = ((TrsPacket *) p)->unk_33;
                    gTrsGameWork.unk_2C = ((TrsPacket *) p)->unk_2C;
                    gTrsGameWork.unk_2D = ((TrsPacket *) p)->unk_2D;
                    MIi_CpuCopy16(((TrsPacket *) p)->d34, data_ov003_020b535c, 0x18);
                    if (gBattle->vsPhase == 3) {
                        sendSettings = 1;
                    } else {
                        gBattle->vsPhase = 2;
                    }
                } else {
                    MIi_CpuCopy16(p + 4, gVsSettings, 0x48);
                    if (gBattle->vsPhase != 5 && gBattle->vsPhase == 4) {
                        gBattle->vsPhase = 5;
                        (*(TrsHandlers *) &gTrsRequests).tbl->onPhase4();
                    } else {
                        (*(TrsHandlers *) &gTrsRequests).tbl->onPhase8();
                    }
                }
                p += 0x4c;
                remaining -= 0x4c;
                break;
            case 8:
                switch (((FinishPacket *) p)->kind) {
                    case 0:
                        if (gBattle->inShip && gShipScreen != NULL) {
                            FinishMakeUnitBefore(((FinishPacket *) p)->arg0, ((FinishPacket *) p)->arg1);
                        }
                        break;
                    case 1:
                        if (gBattle->inShip && gShipScreen != NULL) {
                            FinishMakeUnit2(((FinishPacket *) p)->arg0, ((FinishPacket *) p)->arg1,
                                            ((FinishPacket *) p)->arg2);
                        }
                        break;
                    case 2:
                        WazaRingSound(((FinishPacket *) p)->arg1 * 256 + ((FinishPacket *) p)->arg0);
                        break;
                    case 3:
                        checkUnitKazuInShip(((FinishPacket *) p)->arg0);
                        break;
                    case 4:
                        if (gBattle->touchMode == 0 && !gBattle->inShip) {
                            if (gBattle->inputMode == 2) {
                                gBattle->unk_20_15        = 1;
                                gBattle->uiRebuildRequest = 3;
                            } else {
                                gBattle->uiRebuildRequest = 2;
                            }
                        }
                        break;
                }
                p += 4;
                remaining -= 4;
                break;
            default:
                remaining = 0;
                break;
        }
    }
    if (ownUnitsChanged == 1) {
        checkUnitKazuInShip(gBattle->myNation);
    }
    MIi_CpuClear16(0, gBattle->trsBuffer, 0x804);
    if (sendSettings == 1) {
        settings.command = 9;
        MIi_CpuCopy16(gVsSettings, settings.body, 0x48);
        SetTrsDataForEtc(&settings, 0x4c);
    }
}
