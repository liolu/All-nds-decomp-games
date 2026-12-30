#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario13_GetLevelParam98(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0x64;
        case 1:
            return 0x32;
        case 2:
            return 0x32;
        case 3:
            return 0x32;
        default:
            return 0x64;
    }
}
