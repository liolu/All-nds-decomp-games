/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0_0 : 7;
    u32 itemCount : 8;
    u32 nameNo : 4;
    u32 unk_0_26 : 6;
    u32 buildLogicNo : 6;
    u32 unk_0_31 : 1;
} SavedNationHead;
typedef struct {
    u32 count : 10;
    u32 unk_10 : 22;
} SavedUnitCount;
typedef struct {
    u32 charNo : 12;
    u32 unitId : 9;
    u32 pictureNo : 9;
    u32 unavailable : 1;
    u32 unk_31 : 1;
} SavedUnitIds;
typedef struct {
    u32 logicNo : 8;
    u32 extraLogic : 1;
    u32 staysWhenDead : 1;
    u32 unk_10 : 22;
} SavedUnitLogic;
typedef struct {
    u8 nation : 4;
    u8 spiritNo : 4;
} SavedUnitSide;
typedef struct {
    SavedUnitIds ids;
    SavedUnitLogic logic;
    SavedUnitSide side;
    u8 items[3];
    u16 attackIds[2];
} SavedUnit;
typedef struct {
    SavedNationHead head;
    u8 facilityTypes[8];
    u8 items[0x200];
    u8 unk_210[0xC];
    u8 unitTypeSettings[0x10];
} SavedNation;
typedef struct {
    u32 playTime;
    SavedUnitCount units;
    SavedNation nation;
} RetryData;
typedef struct {
    u32 gameSpeed : 3;
    u32 seVolume : 3;
    u32 bgmVolume : 3;
    u32 soundMode : 4;
    u32 helpMessageMax : 8;
    u32 unk_0_21 : 11;
} SavedOptions;
typedef struct {
    SavedOptions options;
    u8 encyclopedia[0x1E0];
    u8 unitRecords[0x3C0];
} SavedRecords;

void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(u32, void *, u32);
void MIi_CpuCopy16(void *, void *, u32);

RetryData *GetCompressDataForRetry(u32 *outSize) {
    RetryData *out;
    s32 unitCount = 0;
    SavedNation *body;
    Nation *nation;
    SavedUnit *saved;
    s32 unitsSize;
    s32 i;
    UnitStatus *record;
    s32 j;
    s32 savedCount;
    UnitStatus *unit;
    s32 unitNo;
    SavedUnit *savedUnits;
    SavedRecords *records;
    SaveWork *save;

    record = gGameData->units;
    for (i = 0; i < 0x58; i++, record++) {
        if (record->used) {
            if (gGameData->heroIdLimit > record->unitId || record->unitId == 0x3C) {
                if (record->nation == gBattle->myNation) {
                    unitCount++;
                }
            }
        }
    }
    unitsSize = (unitCount * 16 + 3) & ~3;
    *outSize  = unitsSize + 0x3D4 + 0x400;
    out       = OS_AllocFromHeap(0, -1, *outSize);
    MIi_CpuClear16(0, out, *outSize);
    out->playTime                 = gBattle->playTime;
    out->units.count              = unitCount;
    nation                        = &gGameData->nations[gBattle->myNation];
    out->nation.head.unk_0_0      = nation->unk_0_0;
    out->nation.head.itemCount    = nation->itemCount;
    out->nation.head.nameNo       = nation->nameNo;
    out->nation.head.unk_0_26     = nation->unk_0_26;
    out->nation.head.buildLogicNo = nation->buildLogicNo;
    out->nation.head.unk_0_31     = nation->buildLogicNo;
    body                          = &out->nation;
    for (i = 0; i < 8; i++) {
        body->facilityTypes[i] = nation->facilityTypes[i];
    }
    MIi_CpuCopy16(nation->items, body->items, 0x200);
    MIi_CpuCopy16(nation->unk_210, body->unk_210, 0xC);
    MIi_CpuCopy16(nation->unitTypeSettings, body->unitTypeSettings, 0x10);
    savedUnits = (SavedUnit *) ((u8 *) body + sizeof(SavedNation));
    saved      = savedUnits;
    savedCount = 0;
    unit       = gGameData->units;
    for (unitNo = 0; unitNo < 0x58; unitNo++, unit++) {
        if (unit->used) {
            if (gGameData->heroIdLimit > unit->unitId || unit->unitId == 0x3C) {
                if (unit->nation == gBattle->myNation) {
                    saved->ids.charNo          = unit->charNo;
                    saved->ids.unitId          = unit->unitId;
                    saved->ids.pictureNo       = unit->pictureNo;
                    saved->logic.staysWhenDead = unit->staysWhenDead;
                    saved->ids.unavailable     = unit->unavailable;
                    saved->side.nation         = unit->nation;
                    saved->side.spiritNo       = unit->spiritNo;
                    saved->logic.logicNo       = unit->logicNo;
                    saved->logic.extraLogic    = unit->extraLogic;
                    for (j = 0; j < 3; j++) {
                        saved->items[j] = unit->items_arr[j];
                    }
                    for (j = 0; j < 2; j++) {
                        saved->attackIds[j] = unit->attackIds_arr[j];
                    }
                    savedCount++;
                    saved++;
                    if (savedCount >= unitCount) {
                        break;
                    }
                }
            }
        }
    }
    records                         = (SavedRecords *) ((u8 *) savedUnits + unitsSize);
    save                            = gGameData->save;
    records->options.gameSpeed      = save->gameSpeed;
    records->options.seVolume       = save->seVolume;
    records->options.bgmVolume      = save->bgmVolume;
    records->options.soundMode      = save->soundMode;
    records->options.helpMessageMax = save->helpMessageMax;
    MIi_CpuCopy16(save->encyclopedia, records->encyclopedia, 0x1E0);
    MIi_CpuCopy16(save->unitRecords, records->unitRecords, 0x3C0);
    return out;
}
