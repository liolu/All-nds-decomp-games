/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b46b8();                  /* extern */
s32 func_020b5604();                  /* extern */
extern M2C_UNK data_021ec68c;

s32 func_ov145_022386a4(void *arg0) {
    u32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x3A4) != 0) {
        return 1;
    }
    var_r5 = 0x4C;
loop_3:
    if ((func_020b46b8(&data_021ec68c, var_r5) != 0) || (func_020b5604(&data_021ec68c, var_r5) != 0)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 > 0x53U) {
        return 0;
    }
    goto loop_3;
}
