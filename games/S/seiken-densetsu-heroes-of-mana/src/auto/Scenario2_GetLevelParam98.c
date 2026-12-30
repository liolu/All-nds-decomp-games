#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario2_GetLevelParam98(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0x1E;
        case 1:
            return 5;
        case 2:
            return 3;
        case 3:
            return 0;
        default:
            return 0x1E;
    }
}
