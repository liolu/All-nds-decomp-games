/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020057f4(); /* extern */
M2C_UNK func_02005f6c();           /* extern */
s32 func_02034768();                                /* extern */
extern s32 data_020e5a4c;

void func_02034a3c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_02034768();
    if ((data_020e5a4c != -1) && (arg2 > 0x1CU)) {
        func_020057f4(data_020e5a4c, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_02005f6c(arg0, temp_lr + arg1, arg2);
}
