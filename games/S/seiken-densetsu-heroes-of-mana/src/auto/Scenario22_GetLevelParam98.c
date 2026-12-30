#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario22_GetLevelParam98(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0xF0;
        case 1:
            return 0x28;
        case 2:
            return 0xA;
        case 3:
            return 0;
        default:
            return 0xF0;
    }
}
