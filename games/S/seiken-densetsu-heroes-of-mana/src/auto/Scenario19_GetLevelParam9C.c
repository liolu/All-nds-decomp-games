#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario19_GetLevelParam9C(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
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
