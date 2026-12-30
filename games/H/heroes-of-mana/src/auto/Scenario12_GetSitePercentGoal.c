#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario12_GetSitePercentGoal(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0x5A;
        case 1:
            return 0x3C;
        case 2:
            return 0x28;
        case 3:
            return 0x1E;
        default:
            return 0x5A;
    }
}
