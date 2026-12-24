#include "m2c.h"

s32 func_02009554();              /* extern */
M2C_UNK func_0204d494();     /* extern */
M2C_UNK func_0204d78c();                   /* extern */
M2C_UNK func_02051358(); /* extern */
s32 func_0209a508();                             /* extern */
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020ff87c;

s32 func_02065d80(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0209a508(arg0 + 4);
    if ((temp_r0 >= 0) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0x2C))) {
        func_0204d494(&data_020ff87c, 1, (temp_r0 * 0x30) + M2C_FIELD(arg0, s32 *, 0x3C) + 0x20);
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
        M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != -1) {
        if (func_02009554(&data_020fd840, 9) != 0) {
            func_02051358(&data_020ff87c, 1, 2);
        } else if (func_02009554(&data_020fd840, 8) != 0) {
            func_02051358(&data_020ff87c, 1, 1);
        }
    }
    func_0204d78c(&data_020ff87c);
    return 0;
}
