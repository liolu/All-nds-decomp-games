/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02028abc();                                /* extern */

s32 func_02028a3c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if ((s32) (temp_r4 & 0x3F) >= 0x3C) {
        return 0;
    }
    if ((s32) ((u32) (temp_r4 & 0x7C0) >> 6) >= 0x18) {
        return 0;
    }
    if ((s32) ((u32) (temp_r4 & ~0xFFFFF) >> 0x14) >= 0x17B7) {
        return 0;
    }
    if ((s32) ((u32) (temp_r4 & 0xF0000) >> 0x10) >= 0xC) {
        return 0;
    }
    if ((s32) ((u32) (temp_r4 & 0xF800) >> 0xB) < func_02028abc()) {
        return 1;
    }
    return 0;
}
