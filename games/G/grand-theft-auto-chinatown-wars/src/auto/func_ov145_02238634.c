/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3ce8();                  /* extern */
s32 func_020b3d18();                  /* extern */
s32 func_020b46b8();                  /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec68c;

s32 func_ov145_02238634(void *arg0) {
    u32 var_r5;
    u32 var_r5_2;

    if (M2C_FIELD(arg0, u8 *, 0x3A4) != 0) {
        return 1;
    }
    var_r5 = 0x22;
loop_3:
    if ((func_020b46b8(&data_021ec68c, var_r5) != 0) || (func_020b3ce8(&data_021ebff0, var_r5 - 0x22) != 0)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 > 0x3FU) {
        var_r5_2 = 0x40;
    loop_8:
        if ((func_020b46b8(&data_021ec68c, var_r5_2) != 0) || (func_020b3d18(&data_021ebff0, var_r5_2 - 0x40) != 0)) {
            return 1;
        }
        var_r5_2 += 1;
        if (var_r5_2 > 0x44U) {
            return 0;
        }
        goto loop_8;
    }
    goto loop_3;
}
