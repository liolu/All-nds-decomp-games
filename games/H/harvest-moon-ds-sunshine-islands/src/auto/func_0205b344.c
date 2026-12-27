#include "m2c.h"

M2C_UNK func_0201895c();               /* extern */
M2C_UNK func_02034bf0();                         /* extern */
s32 func_02034c6c();                             /* extern */
s32 func_02034c8c();                             /* extern */
extern s32 data_020f57c0;

void func_0205b344(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = data_020f57c0;
    temp_r4 = func_02034c6c(temp_r5);
    func_0201895c(arg0 + 0x44, func_02034c8c(temp_r5), temp_r4);
    func_02034bf0(temp_r5);
}
