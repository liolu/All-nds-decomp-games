#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario7_GetLevelParam98(void) {
    u32 level;

    level = GetGameLevelMode();
    switch (level) {
        case 0:
            return 0x12C;
        case 1:
            return 0x1E;
        case 2:
            return 0xA;
        case 3:
            return 0;
        default:
            return 0x12C;
    }
}
