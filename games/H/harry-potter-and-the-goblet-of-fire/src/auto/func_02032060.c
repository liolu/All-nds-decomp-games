/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02030900();                                /* extern */
s32 func_0203090c();                                /* extern */
u32 func_02030918();                                /* extern */
extern s32 data_020f44f0;

s32 func_02032060(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r5;
    u32 var_r4;

    var_r5 = arg1;
    if (data_020f44f0 != 0) {
        return 0;
    }
    if (var_r5 == 0) {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    }
    if (func_0203090c() != 5) {
        return 0;
    }
    var_r4 = func_02030918();
    if (func_02030900() != 4) {
        return 1;
    }
    var_r2 = 0;
    if (var_r4 != 0) {
        do {
            var_r2 += var_r4 & 1;
            var_r4 = (u32) (var_r4 << 0xF) >> 0x10;
        } while (var_r4 != 0);
    }
    if (var_r5 <= var_r2) {
        return 1;
    }
    return 0;
}
