#include "m2c.h"

M2C_UNK func_020056c8();                 /* extern */
M2C_UNK func_020058a0();                            /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
extern M2C_UNK data_0212dc80;

void func_02005da4(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0200751c();
    temp_r5 = *M2C_FIELD(&data_0212dc80, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_020056c8(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_020058a0();
    func_02007530(temp_r4);
}
