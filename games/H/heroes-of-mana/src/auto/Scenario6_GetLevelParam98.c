#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario6_GetLevelParam98(void) {
    u32 level;

    level = GetGameLevelMode();
    switch (level) {
        case 0:
            return 0x140;
        case 1:
            return 0x32;
        case 2:
            return 0x14;
        case 3:
            return 0;
        default:
            return 0x140;
    }
}
