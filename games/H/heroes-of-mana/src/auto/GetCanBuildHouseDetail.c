/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 count;
    s32 types[16];
    s32 locked[16];
} FacilityList;

typedef struct {
    u32 state : 4;
    u32 position : 4;
    u32 unk_8 : 1;
    u32 unk_9 : 23;
    u32 unk_4;
} FacilityFlags;

extern u8 sBuildOrderTable[];

u32 GetHouseBuildCost(Nation *nation, s32 kind);
void OS_Terminate(void);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);

s32 GetCanBuildHouseDetail(Nation *nation, FacilityList *out) {
    FacilityList sorted;
    FacilityFlags *slot;
    s32 i;
    s32 j;
    s32 locked;
    u32 spiritMask;
    u32 cost;

    out->count = 0;
    slot       = (FacilityFlags *) nation->facilities;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->state != 0) {
            continue;
        }
        if (slot->unk_8 != 0) {
            continue;
        }
        if (i == 8) {
            if (nation->autoBuild) {
                continue;
            }
            spiritMask = nation->spiritMask;
            for (j = 0; j < 8; j++) {
                if (j == 1) {
                    continue;
                }
                if (!(spiritMask & (1 << j))) {
                    continue;
                }
                cost   = GetHouseBuildCost(nation, j + 8);
                locked = 1;
                if (cost <= nation->gaia) {
                    locked = 0;
                }
                if (out->count >= 16) {
                    OS_Terminate();
                }
                out->types[out->count]  = j + 8;
                out->locked[out->count] = locked;
                out->count++;
            }
            continue;
        }
        if (!nation->autoBuild) {
            switch (i) {
                case 7:
                    if (nation->levelFacility7 != 0) {
                        break;
                    }
                    continue;
                case 0:
                    if (nation->levelFacility0 != 0) {
                        break;
                    }
                    continue;
                case 1:
                    if (nation->levelFacility1 != 0) {
                        break;
                    }
                    continue;
                case 3:
                    if (nation->levelFacility3 != 0) {
                        break;
                    }
                    continue;
                case 2:
                    if (nation->levelFacility2 != 0) {
                        break;
                    }
                    continue;
                case 5:
                    if (nation->levelFacility5 != 0) {
                        break;
                    }
                    continue;
                case 6:
                    if (nation->levelFacility6 != 0) {
                        break;
                    }
                    continue;
                case 4:
                    if (nation->levelFacility4 != 0) {
                        break;
                    }
                    continue;
            }
        }
        locked = 1;
        if (GetHouseBuildCost(nation, i) <= nation->gaia) {
            locked = 0;
        }
        if (out->count >= 16) {
            OS_Terminate();
        }
        out->types[out->count]  = i;
        out->locked[out->count] = locked;
        out->count++;
    }
    if (out->count == 0) {
        return 0;
    }
    sorted.count = 0;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < out->count; j++) {
            if (sBuildOrderTable[i] == out->types[j]) {
                sorted.types[sorted.count]  = out->types[j];
                sorted.locked[sorted.count] = out->locked[j];
                sorted.count++;
                out->types[j] = -1;
            }
        }
    }
    for (j = 0; j < out->count; j++) {
        if (out->types[j] >= 0) {
            sorted.types[sorted.count]  = out->types[j];
            sorted.locked[sorted.count] = out->locked[j];
            sorted.count++;
        }
    }
    MIi_CpuCopy16(&sorted, out, sizeof(FacilityList));
    return 1;
}
