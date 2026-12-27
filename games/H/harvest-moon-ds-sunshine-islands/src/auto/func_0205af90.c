#include "m2c.h"

M2C_UNK func_0201895c();               /* extern */
M2C_UNK func_02034bf0();                         /* extern */
M2C_UNK func_02034c50();                         /* extern */
s32 func_02034c6c();                             /* extern */
s32 func_02034c84();                             /* extern */
M2C_UNK func_0205afe8();                            /* extern */
extern s32 data_020f57c0;

s32 func_0205af90(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = data_020f57c0;
    func_0205afe8();
    func_02034c50(temp_r5);
    func_02034bf0(temp_r5);
    temp_r4 = func_02034c6c(temp_r5);
    func_0201895c(func_02034c84(temp_r5), arg0 + 0x44, temp_r4);
    return func_02034c6c(temp_r5) + 0x44;
}
