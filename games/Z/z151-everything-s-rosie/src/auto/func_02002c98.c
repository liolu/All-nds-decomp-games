/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02002404();                                /* extern */
M2C_UNK func_020072d8(); /* extern */
M2C_UNK func_0200783c();           /* extern */
extern s32 data_0206c904;

void func_02002c98(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_02002404();
    if ((data_0206c904 != -1) && (arg2 > 0x30U)) {
        func_020072d8(data_0206c904, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_0200783c(arg0, temp_lr + arg1, arg2);
}
