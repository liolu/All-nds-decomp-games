/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
s32 func_0201f654();
s32 func_0201fdf4();
s32 func_0201f63c();
extern s32 data_02085204;

s32 func_02036758(s8 *arg0) {
    u8 var_r5;
    s32 var_r6;

    var_r5 = (u8) (0);
    var_r6 = func_0201f654(data_02085204 + 4);
    while (var_r6 != 0) {
        if (func_0201fdf4(data_02085204, var_r6) != 0) {
            var_r5 += 1;
        }
        var_r6 = func_0201f63c(var_r6);
    }
    if ((u32) var_r5 >= (u32) M2C_FIELD(arg0, u8 *, 0x14)) {
        return (s32) (1);
    }
    return (s32) (0);
}
