/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020fc0d0();                          /* extern */

s32 func_ov001_020fc68c(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_020fc0d0();
    if (temp_r0 < 0xA) {
        return 1;
    }
    if (temp_r0 < 0x14) {
        return 2;
    }
    if (temp_r0 < 0x1E) {
        return 3;
    }
    if (temp_r0 < 0x28) {
        return 4;
    }
    if (temp_r0 < 0x32) {
        return 5;
    }
    if (temp_r0 < 0x37) {
        return 6;
    }
    if (temp_r0 < 0x3C) {
        return 7;
    }
    if (temp_r0 < 0x41) {
        return 8;
    }
    if (temp_r0 < 0x45) {
        return 9;
    }
    return 0xA;
}
