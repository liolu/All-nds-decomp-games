#include "m2c.h"

u32 GetGameLevelMode();

s32 Scenario25_GetLevelParam9C(void) {
    u32 levelMode;

    levelMode = GetGameLevelMode();
    switch (levelMode) {
        case 0:
            return 0x78;
        case 1:
            return 0x3C;
        case 2:
            return 0x1E;
        case 3:
            return 0;
        default:
            return 0x78;
    }
}
