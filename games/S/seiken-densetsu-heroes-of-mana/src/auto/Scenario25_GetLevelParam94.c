#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario25_GetLevelParam94(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0xA;
        case 1:
            return 8;
        case 2:
            return 6;
        case 3:
            return 5;
        default:
            return 0xA;
    }
}
