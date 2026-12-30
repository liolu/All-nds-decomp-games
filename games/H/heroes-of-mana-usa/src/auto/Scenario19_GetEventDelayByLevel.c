#include "m2c.h"

u32 GetGameLevelMode();                          /* extern */

s32 Scenario19_GetEventDelayByLevel(void) {
    u32 temp_r0;

    temp_r0 = GetGameLevelMode();
    switch (temp_r0) {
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
