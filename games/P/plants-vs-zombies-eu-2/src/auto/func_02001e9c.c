/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb578();           /* extern */
s32 func_02001664();                                /* extern */
M2C_UNK func_02006c70(); /* extern */
extern s32 data_020e15e4;

void func_02001e9c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_lr;

    temp_lr = func_02001664();
    if ((data_020e15e4 != -1) && (arg2 > 0x1CU)) {
        func_02006c70(data_020e15e4, arg0, temp_lr + arg1, arg2, 1);
        return;
    }
    func_01ffb578(arg0, temp_lr + arg1, arg2);
}
