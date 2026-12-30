/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

/* unit slot, 0x34 bytes, 0x58 of them */

/* unit parameters by character number, 0x20 bytes */

/* one side of the battle, 0x2d0 bytes */

/* placement file: a header, then one entry per unit */
typedef struct {
    u32 kuni : 4;
    u32 charNo : 9;
    u32 type : 3;
    u32 unk_0_16 : 16;
    u8 pos[4];
} Entry;

typedef struct {
    s32 unk_0;
    s32 count;
    Entry entries[1];
} PlaceFile;

PlaceFile *File_LoadSkanaEntry(s32, s32 *, s32 *);
s32 Units_FindFreeSlot(void);
void MIi_CpuClear16(u32, void *, u32);
void OS_FreeToHeap(s32, s32, void *);

void Scenario_PlaceInitialUnits(s32 unused, s32 onlyPlayer) {
    s32 path[4];
    s32 rest;
    PlaceFile *file;
    Entry *entry;
    s32 i;
    Nation *kuni;
    UnitStatus *unit;
    s32 slot;

    path[0] = 5;
    path[1] = 4;
    path[2] = 0;
    file    = File_LoadSkanaEntry(3, path, &rest);
    if (rest == 0) {
        return;
    }
    entry = file->entries;
    for (rest = file->count; rest != 0; rest--) {
        if (onlyPlayer == 0 || entry->kuni == 0) {
            switch (entry->type) {
                case 1:
                    kuni = &gGameData->nations[entry->kuni];
                    for (i = 0; i < 0x25; i++) {
                        if (kuni->unitNos[i] == 0xffff) {
                            break;
                        }
                    }
                    slot = Units_FindFreeSlot();
                    if (slot != 0xffff && i != 0x25) {
                        kuni->unitNos[i] = slot;
                        unit             = &gGameData->units[slot];
                        MIi_CpuClear16(0, unit, sizeof(UnitStatus));
                        unit->used   = 1;
                        unit->unitId = entry->charNo;
                        unit->charNo = 0;
                        if (entry->charNo < gGameData->heroIdLimit || entry->charNo == 0x3c) {
                            unit->placeState = 0;
                        } else {
                            unit->placeState = 1;
                        }
                        unit->nation    = entry->kuni;
                        unit->hp        = gGameData->unitParams[entry->charNo].maxHp;
                        unit->pictureNo = gGameData->unitParams[entry->charNo].pictureNo;
                        unit->logicNo   = gGameData->unitParams[entry->charNo].logicNo;
                        for (i = 0; i < 3; i++) {
                            unit->items_arr[i] = entry->pos[i];
                        }
                        unit->maxHp = unit->hp;
                        for (i = 0; i < 2; i++) {
                            unit->attackIds_arr[i] = gGameData->unitParams[entry->charNo].attackIds_arr[i];
                        }
                    }
                    break;
                case 0:
                default:
                    kuni = &gGameData->nations[entry->kuni];
                    if (kuni->leaderUnitNo == 0xffff) {
                        slot = Units_FindFreeSlot();
                        if (slot != 0xffff) {
                            kuni->leaderUnitNo = slot;
                            unit               = &gGameData->units[slot];
                            MIi_CpuClear16(0, unit, sizeof(UnitStatus));
                            unit->used       = 1;
                            unit->isLeader   = 1;
                            unit->unitId     = entry->charNo;
                            unit->placeState = 1;
                            unit->charNo     = 0;
                            unit->nation     = entry->kuni;
                            unit->hp         = gGameData->unitParams[entry->charNo].maxHp;
                            unit->logicNo    = gGameData->unitParams[entry->charNo].logicNo;
                            unit->pictureNo  = gGameData->unitParams[entry->charNo].pictureNo;
                            for (i = 0; i < 3; i++) {
                                unit->items_arr[i] = entry->pos[i];
                            }
                            unit->maxHp = unit->hp;
                            for (i = 0; i < 2; i++) {
                                unit->attackIds_arr[i] = gGameData->unitParams[entry->charNo].attackIds_arr[i];
                            }
                        }
                    }
                    break;
            }
        }
        entry++;
    }
    if (file != NULL) {
        OS_FreeToHeap(0, -1, file);
    }
}
