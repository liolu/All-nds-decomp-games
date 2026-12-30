#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario5_GetLevelParam94(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0xB4;
        case 1:
            return 0;
        case 2:
            return 0;
        case 3:
            return 0;
        default:
            return 0xB4;
    }
}
