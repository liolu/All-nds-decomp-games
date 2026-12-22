/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005750(); /* extern */
M2C_UNK func_02005f9c();           /* extern */
s32 func_0203479c();                                /* extern */
extern s32 data_020e5a4c;

void func_02034aac(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_0203479c();
    if ((data_020e5a4c != -1) && (arg2 > 0x30U)) {
        func_02005750(data_020e5a4c, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_02005f9c(arg0, temp_lr + arg1, arg2);
}
