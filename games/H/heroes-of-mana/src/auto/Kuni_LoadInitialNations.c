#include "game_state.h"

typedef struct {
    u32 pad;
    s32 count;
    u8 data[1];
} NationTable;

void MIi_CpuClear16(u16 v, void *dst, u32 size);
void MIi_CpuCopy16(void *initData, void *dst, u32 size);
NationTable *File_LoadDatabaseTable(u32 type, s32 *size);
void Kuni_AddFacilityType(Nation *nation, u32 bit);
void OS_FreeToHeap(u32 a, s32 b, void *p);

void Kuni_LoadInitialNations(void) {
    int i;
    NationTable *table;
    int j;
    s32 tableCount;
    u8 *initData;
    Nation *nation;
    s32 size;
    u32 mask;
    table      = File_LoadDatabaseTable(8, &size);
    tableCount = table->count;
    initData   = table->data;
    nation     = gGameData->nations;
    for (i = 0; i < 4; i++, initData += 12, nation++) {
        MIi_CpuClear16(0, nation, sizeof(Nation));
        if (i < tableCount) {
            nation->used     = 1;
            nation->nationNo = i;
            nation->nameNo   = i + 1;
            for (j = 0; j < 8; j++) {
                nation->facilityTypes[j] = 8;
            }
            for (j = 0; j < 12; j++) {
                nation->hookOrder[j].hookUnitNo = 0x7f;
            }
            MIi_CpuCopy16(initData, nation->unk_210, 12);
            if (nation->autoBuild == 1) {
                nation->unk_0_26     = 1;
                nation->buildLogicNo = 1;
                nation->facilities[6].bits_0 |= 0x100;
                nation->facilities[8].bits_0 |= 0x100;
            }
        }
        mask = nation->spiritMask;
        for (j = 0; j < 8; j++) {
            if (mask & (1 << j)) {
                Kuni_AddFacilityType(nation, j);
            }
        }
        for (j = 0; j < 37; j++) {
            nation->unitNos[j] = 0xffff;
        }
        nation->leaderUnitNo_arr[0] = 0xffff;
    }
    if (table != 0) {
        OS_FreeToHeap(0, -1, table);
    }
    MIi_CpuClear16(0, gGameData->units, 0x11e0);
}
