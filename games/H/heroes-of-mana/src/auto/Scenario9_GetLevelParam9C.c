#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario9_GetLevelParam9C(void) {
    u32 level;

    level = GetGameLevelMode();
    switch (level) {
        case 0:
            return 0x1E;
        case 1:
            return 0x14;
        case 2:
            return 0xA;
        case 3:
            return 5;
        default:
            return 0x1E;
    }
}
