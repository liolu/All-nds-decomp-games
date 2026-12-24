/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b31f0();         /* extern */
s32 func_020b3234();                  /* extern */
M2C_UNK func_020b3264();         /* extern */
s32 func_020b327c();                  /* extern */
M2C_UNK func_020b33b0();                   /* extern */
s32 func_020b6724();                        /* extern */
s32 func_020baa9c();                        /* extern */
s32 func_020baaa4();                        /* extern */
s32 func_020baaac();                             /* extern */
extern M2C_UNK data_021ebff0;

void func_020ba9ec(s32 arg0) {
    u32 var_r4_2;
    u32 sp4;
    u32 sp0;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r6;

    var_r4 = 0;
    if (func_020baaac(arg0 + 0x398) > 0) {
        do {
            if (func_020baa9c(arg0 + 0x398, var_r4) > 0) {
                func_020b3264(&data_021ebff0, func_020b6724(arg0, func_020baaa4(arg0 + 0x398, var_r4)), 1);
            }
            var_r4 += 1;
        } while (var_r4 < func_020baaac(arg0 + 0x398));
    }
    sp0 = 0;
    sp4 = 0;
    do {
        if (func_020b3234(&data_021ebff0, sp0) == 0) {
            var_r4_2 = sp4;
            var_r5   = 0;
            temp_r6  = var_r4_2 + 2;
            if (var_r4_2 < temp_r6) {
                do {
                    if (func_020b327c(&data_021ebff0, var_r4_2) != 0) {
                        var_r5 += 1;
                    }
                    var_r4_2 += 1;
                } while (var_r4_2 < temp_r6);
            }
            if (var_r5 == 2) {
                func_020b31f0(&data_021ebff0, sp0, 1);
            }
        }
        sp4 += 2;
        temp_r0 = sp0 + 1;
        sp0     = temp_r0;
    } while (temp_r0 < 3U);
    func_020b33b0(&data_021ebff0);
}
