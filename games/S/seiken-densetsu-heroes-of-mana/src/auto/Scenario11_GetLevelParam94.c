#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario11_GetLevelParam94(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0x258;
        case 1:
            return 0x4B0;
        case 2:
            return 0x960;
        case 3:
            return 0x12C0;
        default:
            return 0x258;
    }
}
