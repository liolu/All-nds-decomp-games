#include "m2c.h"

void *func_01ffa444();                /* extern */
M2C_UNK func_02091c20();            /* extern */
s32 func_020d19b4();                             /* extern */
extern M2C_UNK data_0212b00c;
extern void **data_027e0058;

void func_020bbbbc(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    if (func_020d19b4(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) != 0) {
        func_02091c20(0xD, 1);
    }
    temp_r0                         = func_01ffa444(&data_0212b00c, arg4);
    M2C_FIELD(temp_r0, s16 *, 0x6C) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x6E) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg3;
    M2C_FIELD(temp_r0, s16 *, 0x52) = 0x1E;
}
