#include "m2c.h"

s32 Result_FindMissionEntry(s32);

u16 Result_GetRankReward(s32 rank, s32 missionId) {
    s32 entry;

    entry = Result_FindMissionEntry(missionId);
    if (entry == 0) {
        return 0U;
    }
    return M2C_FIELD((entry + (rank * 2)), u16 *, 0x14);
}
