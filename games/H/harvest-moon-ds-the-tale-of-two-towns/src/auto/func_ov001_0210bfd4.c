/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

s32 func_ov001_0210be88();                          /* extern */
extern M2C_UNK data_02051a94;

s32 func_ov001_0210bfd4(s32 arg0) {
    s32 temp_r3;
    s32 var_ip;

    if (func_ov001_0210be88() == 1) {
        return 1;
    }
    var_ip = 0;
loop_3:
    temp_r3 = (var_ip * 0x30) + (s32) &data_02051a94;
    if ((((u32) (M2C_FIELD(temp_r3, s32 *, 0x28) << 0x1B) >> 0x1B) != 0) && (arg0 == M2C_FIELD(temp_r3, u16 *, 0x20))) {
        return 1;
    }
    var_ip += 1;
    if (var_ip >= 0x40) {
        return 0;
    }
    goto loop_3;
}
