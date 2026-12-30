#include "m2c.h"

extern u16 gResultMissionTable[];

void *Result_FindMissionEntry(s32 missionId) {
    s32 i;
    for (i = 0; i < 0x100; i++) {
        u16 id = gResultMissionTable[i * 16 + 1];
        if (id == 0xFF) {
            return NULL;
        }
        if (id == missionId) {
            return &gResultMissionTable[i * 16];
        }
    }
    return NULL;
}