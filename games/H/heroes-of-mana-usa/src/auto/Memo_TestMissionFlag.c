#include "m2c.h"

void *Memo_FindMissionEntry(s32);

u32 Memo_TestMissionFlag(u32 flagKind, s32 missionId) {
    s32 *entry;

    entry = Memo_FindMissionEntry(missionId);
    if (entry == NULL) {
        return 0U;
    }
    switch (flagKind) {
        case 4:
            return GET_BITS(entry[2], 0, 1);
        case 5:
            return GET_BITS(entry[3], 0, 1);
        case 2:
            return GET_BITS(entry[3], 16, 1);
        case 1:
            return GET_BITS(entry[2], 16, 1);
        case 0:
        case 3:
        default:
            return 0U;
    }
}
