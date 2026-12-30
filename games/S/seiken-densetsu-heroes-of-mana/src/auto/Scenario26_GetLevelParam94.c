#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario26_GetLevelParam94(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0x46;
        case 1:
            return 0x3C;
        case 2:
            return 0x37;
        case 3:
            return 0x32;
        default:
            return 0x46;
    }
}
