#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_0207cbd0();                                /* extern */
s32 func_0207cbe8();                             /* extern */
s32 func_0207cd44();                                /* extern */
M2C_UNK func_0207cff0(); /* extern */
extern M2C_UNK func_0207cd54;
extern M2C_UNK func_0207cd90;

s32 func_0207cf68(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_020275e0(2, 0x28, 8, &func_0207cd54, &func_0207cd90);
    temp_r4 = func_0207cd44();
    temp_r5 = func_0207cbd0();
    temp_r0 = func_0207cbe8(temp_r4);
    func_0207cff0(temp_r6, 0, temp_r6 + 0x28, temp_r0, temp_r5);
    func_0207cff0(temp_r6 + 0x28, 1, temp_r6, temp_r0, temp_r5);
    return temp_r6;
}
