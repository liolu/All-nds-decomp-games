#include "m2c.h"

s32 func_0209bdfc();                             /* extern */
s32 func_0209be1c();                             /* extern */
M2C_UNK func_0209be68();                         /* extern */
M2C_UNK func_0209df50();                    /* extern */
s32 func_0209f5d4();                             /* extern */

void func_020305ec(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0209bdfc(arg0 + 0x1B8);
    temp_r4 = func_0209be1c(arg0 + 0x1B8);
    func_0209df50(temp_r4, func_0209f5d4(arg0 + 0x164));
    func_0209be68(temp_r5);
}
