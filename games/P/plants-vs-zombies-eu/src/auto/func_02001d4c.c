/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb578();           /* extern */
s32 func_020015dc();                                /* extern */
M2C_UNK func_02006c70(); /* extern */
extern s32 data_020e1604;

void func_02001d4c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_020015dc();
    if ((data_020e1604 != -1) && (arg2 > 0x1CU)) {
        func_02006c70(data_020e1604, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_01ffb578(arg0, temp_lr + arg1, arg2);
}
