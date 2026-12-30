/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuClear16();
void MIi_CpuCopy16();
void Units_ResetForRetry();
void Units_RecalcEquipStats();

typedef struct {
    u32 unk_0_0 : 7;
    u32 itemCount : 8;
    u32 nameNo : 4;
    u32 unk_0_26 : 6;
    u32 buildLogicNo : 6;
    u32 unk_0_31 : 1;
    u8 facilityTypes[8];
    u8 items[0x200];
    u8 unk_210[0xC];
    u8 unitTypeSettings[0x10];
} SavedNation;

typedef struct {
    u32 playTime;
    u32 unitCount : 10;
    u32 unk_4_10 : 22;
    SavedNation nation;
} RetryData;

typedef struct {
    u32 charNo : 12;
    u32 unitId : 9;
    u32 pictureNo : 9;
    u32 unavailable : 1;
    u32 unk_0_31 : 1;
    u32 logicNo : 8;
    u32 extraLogic : 1;
    u32 staysWhenDead : 1;
    u32 unk_4_10 : 22;
    u8 nation : 4;
    u8 spiritNo : 4;
    u8 items[3];
    u16 attackIds[2];
} SavedUnit;

typedef struct {
    u32 gameSpeed : 3;
    u32 seVolume : 3;
    u32 bgmVolume : 3;
    u32 soundMode : 4;
    u32 helpMessageMax : 8;
    u32 unk_0_21 : 11;
    u8 encyclopedia[0x1E0];
    u8 unitRecords[0x3C0];
} SavedRecords;

void GetUncompressDataForRetry(RetryData *data) {
    UnitStatus *unit;
    SavedRecords *records;
    s32 unitCount;
    u8 *cursor;
    SaveWork *save;
    SavedUnit *saved;
    s32 slotNo;
    Nation *firstNation;
    s32 j;
    Nation *slot;
    s32 i;

    gBattle->playTime = data->playTime;
    unitCount         = data->unitCount;
    Units_ResetForRetry();
    MIi_CpuClear16(0, gGameData->units, 0x11E0);
    firstNation = gGameData->nations;
    for (slotNo = 0; slotNo < 0x25; slotNo++) {
        firstNation->unitNos[slotNo] = 0xFFFF;
    }
    firstNation->leaderUnitNo = 0xFFFF;
    slot                      = &gGameData->nations[gBattle->myNation];
    slot->unk_0_0             = data->nation.unk_0_0;
    slot->itemCount           = data->nation.itemCount;
    slot->nameNo              = data->nation.nameNo;
    slot->unk_0_26            = data->nation.unk_0_26;
    slot->buildLogicNo        = data->nation.buildLogicNo;
    slot->useAltShip          = data->nation.buildLogicNo;
    cursor                    = (u8 *) &data->nation;
    for (i = 0; i < 8; i++) {
        slot->facilityTypes[i] = cursor[i + 4];
    }
    cursor += 0xC;
    MIi_CpuCopy16(cursor, slot->items, 0x200);
    cursor += 0x200;
    MIi_CpuCopy16(cursor, slot->unk_210, 0xC);
    cursor += 0xC;
    MIi_CpuCopy16(cursor, slot->unitTypeSettings, 0x10);
    cursor += 0x10;
    slot->used          = 1;
    slot->unk_0_21      = 0;
    slot->shipDoorBusy  = 0;
    slot->shipDoorState = 0;
    slot->nationNo      = gBattle->myNation;
    slot                = &gGameData->nations[gBattle->myNation];
    unit                = gGameData->units;
    saved               = (SavedUnit *) cursor;
    for (i = 0; i < unitCount; i++) {
        unit->used            = 1;
        unit->condition       = 0;
        unit->conditionTimer  = 0;
        unit->dir             = 0;
        unit->carriedResource = 0;
        unit->placeState      = 0;
        unit->damageImmunity  = 0;
        unit->unk_8_18        = 0;
        unit->unitObjNo       = -1;
        unit->selectDisabled  = 0;
        unit->unk_8_22        = 0;
        unit->isLeader        = 0;
        unit->unk_18          = 0;
        unit->unk_19          = 0;
        unit->x               = 0;
        unit->y               = 0;
        unit->levelMaskOrWait = 0;
        unit->considerType    = 0;
        unit->orderType       = 0;
        unit->charNo          = saved->charNo;
        unit->unitId          = saved->unitId;
        unit->pictureNo       = saved->pictureNo;
        unit->staysWhenDead   = saved->staysWhenDead;
        unit->unavailable     = saved->unavailable;
        unit->nation          = saved->nation;
        unit->spiritNo        = saved->spiritNo;
        unit->logicNo         = saved->logicNo;
        unit->extraLogic      = saved->extraLogic;
        for (j = 0; j < 3; j++) {
            unit->items_arr[j] = saved->items[j];
        }
        for (j = 0; 2 > j; j++) {
            unit->attackIds_arr[j] = saved->attackIds[j];
        }
        Units_RecalcEquipStats(unit, 1);
        slot->unitNos[i] = i;
        unit++;
        saved++;
    }
    cursor += ((unitCount << 4) + 3) & ~3;
    records              = (SavedRecords *) cursor;
    save                 = gGameData->save;
    save->gameSpeed      = records->gameSpeed;
    save->seVolume       = records->seVolume;
    save->bgmVolume      = records->bgmVolume;
    save->soundMode      = records->soundMode;
    save->helpMessageMax = records->helpMessageMax;
    MIi_CpuCopy16(records->encyclopedia, save->encyclopedia, 0x1E0);
    MIi_CpuCopy16(records->unitRecords, save->unitRecords, 0x3C0);
}
