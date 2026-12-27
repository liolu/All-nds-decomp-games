#include "m2c.h"

M2C_UNK func_020fb220();                         /* extern */
M2C_UNK func_020fcf54();                            /* extern */
M2C_UNK func_020fd450(); /* extern */
s32 func_02101bf4();                                /* extern */
void *func_02102ef4();                              /* extern */
M2C_UNK func_02102f04();                     /* extern */
extern M2C_UNK data_0227e67c;

void func_020fb3bc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    void *temp_r4;

    func_020fd450(2, arg0, arg1, arg2);
    M2C_FIELD(func_02102ef4(), s32 *, 0x46C) = arg3;
    M2C_FIELD(func_02102ef4(), s32 *, 0x470) = arg4;
    temp_r4                                  = func_02102ef4();
    M2C_FIELD(temp_r4, s32 *, 0xF4)          = (s32) M2C_FIELD(func_02102ef4(), s32 *, 0x200);
    M2C_FIELD(func_02102ef4(), s32 *, 0x2F0) = 1;
    M2C_FIELD(func_02102ef4(), s8 *, 0xE)    = 0;
    M2C_FIELD(&data_0227e67c, s8 *, 0x1D)    = 0;
    func_02102f04(0xA);
    func_020fcf54();
    if (func_02101bf4() != 0) {
        return;
    }
    if (M2C_FIELD(func_02102ef4(), s32 *, 0x10) != 0) {
        return;
    }
    func_020fb220(M2C_FIELD(func_02102ef4(), s32 *, 0x200));
}
