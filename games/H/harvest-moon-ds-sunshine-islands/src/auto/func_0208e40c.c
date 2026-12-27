#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_0208ea4c(); /* extern */
extern M2C_UNK func_0208e370;
extern M2C_UNK func_0208e3a4;

s32 func_0208e40c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020275e0(2, 0x24, 8, &func_0208e370, &func_0208e3a4);
    temp_r0 = func_0208b78c();
    func_0208ea4c(temp_r5, temp_r0, temp_r5 + 0x24, 0, arg0);
    func_0208ea4c(temp_r5 + 0x24, temp_r0, temp_r5, 1, arg0);
    return temp_r5;
}
