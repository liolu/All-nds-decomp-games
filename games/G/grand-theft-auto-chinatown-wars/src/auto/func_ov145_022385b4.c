/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3c84();             /* extern */
s32 func_020b3df8();                  /* extern */
s32 func_020b46b8();                  /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec68c;

s32 func_ov145_022385b4(void *arg0) {
    s32 var_r4;
    s32 var_r5_2;
    s32 var_r6;
    u32 var_r5;
    u32 var_r5_3;

    if (M2C_FIELD(arg0, u8 *, 0x3A4) != 0) {
        return 1;
    }
    var_r5 = 4;
loop_3:
    if (func_020b46b8(&data_021ec68c, var_r5) != 0) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 > 0x16U) {
        var_r4 = 0;
    loop_7:
        var_r6 = 4;
        if (var_r4 >= 3) {
            var_r6 = 3;
        }
        var_r5_2 = 0;
        if (var_r6 > 0) {
        loop_10:
            if (func_020b3c84(&data_021ebff0, var_r4, var_r5_2) != 0) {
                return 1;
            }
            var_r5_2 += 1;
            if (var_r5_2 >= var_r6) {
                goto block_13;
            }
            goto loop_10;
        }
    block_13:
        var_r4 += 1;
        if (var_r4 >= 5) {
            var_r5_3 = 0;
        loop_15:
            if (func_020b3df8(&data_021ebff0, var_r5_3) > 0) {
                return 1;
            }
            var_r5_3 += 1;
            if (var_r5_3 >= 7U) {
                return 0;
            }
            goto loop_15;
        }
        goto loop_7;
    }
    goto loop_3;
}
