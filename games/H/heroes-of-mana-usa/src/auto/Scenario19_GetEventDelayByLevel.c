#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario19_GetEventDelayByLevel(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0xF0;
        case 1:
            return 0x3C;
        case 2:
            return 0x14;
        case 3:
            return 0;
        default:
            return 0xF0;
    }
}
