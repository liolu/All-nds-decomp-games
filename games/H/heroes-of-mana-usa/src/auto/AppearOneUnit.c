/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 b0 : 5;
    u32 nation : 3;
    u32 b8 : 1;
    u32 f9 : 3;
    u32 attackId : 10;
    u32 specialAttackId : 10;
    u8 unitId;
    u8 p5;
    s8 x;
    s8 y;
    u8 logic;
    u8 items[3];
    u8 c;
    u8 d;
    u8 e;
} AppearInfo;

typedef struct {
    u32 f0 : 3;
    u32 f3 : 8;
    u32 b11 : 1;
    u32 r12 : 20;
    s32 x;
    s32 y;
    s32 d;
    s32 e;
} FlyShipParams;

typedef struct {
    s8 x;
    s8 y;
    u8 a;
    u8 b;
    u32 f0 : 4;
    u32 r4 : 5;
    u32 f9 : 3;
    u32 b12 : 1;
    u32 r13 : 11;
    u32 f24 : 8;
} ObjParams;

s32 Units_FindByTagId(s32);
s32 Units_CreateUnit(s32, s32, s32);
s32 Kuni_AddUnitToRoster(void *, s32);
s32 Kuni_FindUnitSlot(s32, s32);
void ChangeKuniNoForUnit(s32, s32);
void Units_RecalcEquipStats(UnitStatus *, s32);
s32 GetEmptyObjWork(void);
s32 SetUpOneFlyShip(s32, Unit *, FlyShipParams *, s32);
void *SetHikusenMdl(s32);
void *SetHikusenChainMdl(void);
void *SetHikusenAnchorMdl(s32);
void OS_Terminate(void);
s32 CheckHookUnderShip(Unit *);
s32 SetUpOneObjByFirstPosByCntUnit(s32, Unit *, ObjParams *, s32, s32);
s32 SetUpOneMapObjByFirstPos(s32, Unit *, ObjParams *, s32, s32, s32);

s32 AppearOneUnit(AppearInfo *info, s32 tagId) {
    ObjParams objParams;
    FlyShipParams shipParams;
    s32 unitNo;
    s32 i;
    s32 objNo;
    Unit *unit;
    u8 logic;

    unitNo = Units_FindByTagId(tagId);
    if (unitNo == -1) {
        if ((info->unitId < ((s32) gGameData->heroIdLimit) || info->unitId == 0x3c) && info->nation == 0 &&
            (u32) (gBattle->eventUnitMode - 1) <= 1) {
            return 0;
        }
        unitNo = Units_CreateUnit(info->unitId, tagId, info->nation);
        if (unitNo == 0xffff) {
            return 0;
        }
        if (info->nation < 4 && Kuni_AddUnitToRoster(((u8 *) gGameData->nations) + info->nation * 0x2d0, unitNo) == -1) {
            return 0;
        }
    } else {
        if ((info->unitId < ((s32) gGameData->heroIdLimit) || info->unitId == 0x3c) && info->nation == 0 &&
            gBattle->eventUnitMode == 2 && gGameData->units[unitNo].unavailable == 1) {
            return 0;
        }
        if (info->nation != gGameData->units[unitNo].nation) {
            ChangeKuniNoForUnit(tagId, info->nation);
        }
    }
    if (info->nation < 4) {
        gGameData->units[unitNo].extraLogic = 0;
        gGameData->units[unitNo].logicNo    = gGameData->unitParams[gGameData->units[unitNo].unitId].logicNo;
        gGameData->units[unitNo].dead       = 0;
        gGameData->units[unitNo].condition  = 0;
        logic                               = info->logic;
        if (logic != 0) {
            if (logic >= 100) {
                gGameData->units[unitNo].logicNo    = logic - 100;
                gGameData->units[unitNo].extraLogic = 1;
            } else {
                gGameData->units[unitNo].logicNo    = logic;
                gGameData->units[unitNo].extraLogic = 0;
            }
        }
        for (i = 0; i < 3; i++) {
            if (info->items[i] != 0) {
                gGameData->units[unitNo].items_arr[i] = info->items[i];
            }
        }
        if (info->attackId != 0) {
            gGameData->units[unitNo].attackIds_s16 = info->attackId;
        }
        if (info->specialAttackId != 0) {
            gGameData->units[unitNo].specialAttackId = info->specialAttackId;
        }
        Units_RecalcEquipStats(&gGameData->units[unitNo], 1);
    }
    objNo = GetEmptyObjWork();
    if (objNo == -1) {
        return 0;
    }
    unit = &gUnits[objNo];
    if (gGameData->unitParams[info->unitId].isShip) {
        shipParams.f0  = info->f9;
        shipParams.f3  = info->c;
        shipParams.d   = info->d;
        shipParams.e   = info->e;
        shipParams.x   = (info->x << 14) - 0x4e000;
        shipParams.y   = (info->y << 14) - 0x4e000;
        shipParams.b11 = 0;
        if (SetUpOneFlyShip(objNo, unit, &shipParams, info->nation) == 0) {
            return 0;
        }
        unit->gfxBuffer   = (ShipModel *) SetHikusenMdl(unit->param->pictureNo);
        unit->chainModel  = SetHikusenChainMdl();
        unit->anchorModel = SetHikusenAnchorMdl(0);
        if (unit->gfxBuffer == 0 || ((void *) unit->chainModel) == 0 || ((void *) unit->anchorModel) == 0) {
            OS_Terminate();
        }
        if (CheckHookUnderShip(unit) == 1 && unit->anchorState != 2) {
            unit->anchorFrames = 0x5a;
        }
    } else {
        switch (info->nation) {
            case 4:
            case 5:
            case 6:
            case 7:
                objParams.f0  = info->nation;
                objParams.x   = info->x;
                objParams.y   = info->y;
                objParams.f9  = info->f9;
                objParams.a   = info->attackId;
                objParams.b12 = 0;
                if (SetUpOneMapObjByFirstPos(objNo, unit, &objParams, objParams.f0 + 2, unitNo, info->attackId) == 0) {
                    return 0;
                }
                break;
            default:
                objParams.f0  = info->nation;
                objParams.x   = info->x;
                objParams.y   = info->y;
                objParams.f9  = info->f9;
                objParams.f24 = info->c;
                objParams.a   = info->d;
                objParams.b   = info->e;
                objParams.b12 = 0;
                if (SetUpOneObjByFirstPosByCntUnit(objNo, unit, &objParams, 0, Kuni_FindUnitSlot(info->nation, unitNo)) == 0) {
                    return 0;
                }
                break;
        }
    }
    if (gBattle->eventRunning) {
        unit->action = 0;
    }
    if (gBattle->eventUnitsFadeIn) {
        unit->fadingOut = 0;
        unit->fadeAlpha = 1;
        if (unit->isShip) {
            unit->gfxBuffer->translucent = 1;
            unit->gfxBuffer->alpha       = unit->fadeAlpha;
        }
    }
    return 1;
}
