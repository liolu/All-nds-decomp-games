#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario24_GetLevelParam94(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0xF;
        case 1:
            return 0xA;
        case 2:
            return 8;
        case 3:
            return 6;
        default:
            return 0xF;
    }
}
