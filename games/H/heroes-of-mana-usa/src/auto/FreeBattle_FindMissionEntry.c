#include "m2c.h"

extern u16 gFreeBattleMissionRankTable[];

void *FreeBattle_FindMissionEntry(s32 mapId) {
    s32 i;
    for (i = 0; i < 0x100; i++) {
        u16 id = gFreeBattleMissionRankTable[i * 16 + 1];
        if (id == 0xFF) {
            return NULL;
        }
        if (id == mapId) {
            return &gFreeBattleMissionRankTable[i * 16];
        }
    }
    return NULL;
}
