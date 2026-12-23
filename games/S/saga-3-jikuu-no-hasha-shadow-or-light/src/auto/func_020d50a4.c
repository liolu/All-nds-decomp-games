/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020d50a4(void *arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x194);
    if (temp_r2 <= 0x59) {
        return 0;
    }
    if (temp_r2 <= 0xB3) {
        return 1;
    }
    if (temp_r2 <= 0x10D) {
        return 2;
    }
    if (temp_r2 <= 0x167) {
        return 3;
    }
    if (temp_r2 <= 0x1C1) {
        return 4;
    }
    var_r0 = 5;
    if (temp_r2 > 0x21B) {
        var_r0 = 6;
    }
    return var_r0;
}
