/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
void func_0204a608(...);
s32 func_02053c74(...);

s32 func_0204a730(s32 arg0) {
    u8 var_r6;
    s32 var_r5;
    u32 var_r4;
    s32 temp_r0;

    var_r5 = (s32) (arg0);
    var_r4 = (u32) (0);
    var_r6 = (u8) (1);
    do {
        if ((M2C_FIELD(var_r5, u8 *, 0x96) & 0x78) && (var_r4 < 3U)) {
            func_0204a608(arg0, var_r5);
            M2C_FIELD(var_r5, u8 *, 0x96) = (u8) (0U);
            var_r4                        = (u32) ((u32) (u8) (var_r4 + 1));
        }
        temp_r0 = (s32) (func_02053c74((s8 *) var_r5));
        var_r6 += 1;
        var_r5 = (s32) (temp_r0);
    } while ((u32) var_r6 < 0x10U);
    return (s32) (temp_r0);
}
}
