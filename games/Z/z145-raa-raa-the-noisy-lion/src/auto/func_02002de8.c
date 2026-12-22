/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02002478();                                /* extern */
M2C_UNK func_020072d8(); /* extern */
M2C_UNK func_0200783c();           /* extern */
extern s32 data_0206fda4;

void func_02002de8(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_02002478();
    if ((data_0206fda4 != -1) && (arg2 > 0x30U)) {
        func_020072d8(data_0206fda4, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_0200783c(arg0, temp_lr + arg1, arg2);
}
