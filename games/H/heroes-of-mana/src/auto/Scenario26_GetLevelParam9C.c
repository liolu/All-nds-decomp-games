#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario26_GetLevelParam9C(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 8;
        case 1:
            return 6;
        case 2:
            return 5;
        case 3:
            return 3;
        default:
            return 8;
    }
}
