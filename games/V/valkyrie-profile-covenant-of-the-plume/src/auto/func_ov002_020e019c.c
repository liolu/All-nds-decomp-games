/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0200f42c();
extern u8 data_ov002_020f3e94[];

void func_ov002_020e019c(u8 *arg0, s32 arg1) {
    s32 sp0[2];
    u32 var_r2;
    s32 var_r4;
    u8 temp_r3;
    u32 lim;

    var_r4  = arg1;
    lim     = func_0200f42c(sp0, 7, data_ov002_020f3e94, arg1);
    temp_r3 = *(u8 *) (arg0 + 0x17);
    if ((u32) temp_r3 < lim) {
        var_r4 = 1;
        var_r2 = 0;
        if (var_r2 < (u32) temp_r3) {
            do {
                var_r2 += 1;
                var_r4 *= 0xA;
            } while (var_r2 < (u32) temp_r3);
        }
        var_r4 = var_r4 - 1;
    }
    *(s32 *) (arg0 + 0x2C) = var_r4;
    *(u8 *) (arg0 + 0x15)  = 1;
}
