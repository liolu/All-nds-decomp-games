#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario15_GetResourceGoal(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0x14;
        case 1:
            return 0x20;
        case 2:
            return 0x2A;
        case 3:
            return 0x33;
        default:
            return 0x14;
    }
}
