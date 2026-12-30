#include "m2c.h"

void *FreeBattle_FindMissionEntry(s32);

u32 FreeBattle_TestMissionFlag(u32 category, s32 mapId) {
    s32 *mission;

    mission = FreeBattle_FindMissionEntry(mapId);
    if (mission == NULL) {
        return 0U;
    }
    switch (category) {
        case 4:
            return GET_BITS(mission[2], 0, 1);
        case 5:
            return GET_BITS(mission[3], 0, 1);
        case 2:
            return GET_BITS(mission[3], 16, 1);
        case 1:
            return GET_BITS(mission[2], 16, 1);
        case 0:
        case 3:
        default:
            return 0U;
    }
}
