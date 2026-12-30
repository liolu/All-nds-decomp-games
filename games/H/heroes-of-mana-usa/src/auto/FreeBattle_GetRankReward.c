#include "m2c.h"

s32 FreeBattle_FindMissionEntry(s32);

u16 FreeBattle_GetRankReward(s32 rank, s32 mapId) {
    s32 mission;

    mission = FreeBattle_FindMissionEntry(mapId);
    if (mission == 0) {
        return 0U;
    }
    return M2C_FIELD((mission + (rank * 2)), u16 *, 0x14);
}
