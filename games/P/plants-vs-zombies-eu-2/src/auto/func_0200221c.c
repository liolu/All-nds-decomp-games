/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb5a8();           /* extern */
s32 func_020018fc();                                /* extern */
M2C_UNK func_02006bcc(); /* extern */
extern s32 data_020e15e4;

void func_0200221c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_020018fc();
    if ((data_020e15e4 != -1) && (arg2 > 0x30U)) {
        func_02006bcc(data_020e15e4, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_01ffb5a8(arg0, temp_lr + arg1, arg2);
}
