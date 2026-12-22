#include "m2c.h"

M2C_UNK func_0203c28c();                         /* extern */
M2C_UNK func_0203e410();                            /* extern */
M2C_UNK func_0203e908(); /* extern */
s32 func_02042f94();                                /* extern */
void *func_02044268();                              /* extern */
M2C_UNK func_02044278();                     /* extern */
extern M2C_UNK data_0213d39c;

void func_0203c878(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    void *temp_r4;

    func_0203e908(2, arg0, arg1, arg2);
    M2C_FIELD(func_02044268(), s32 *, 0x46C) = arg3;
    M2C_FIELD(func_02044268(), s32 *, 0x470) = arg4;
    temp_r4                                  = func_02044268();
    M2C_FIELD(temp_r4, s32 *, 0xF4)          = (s32) M2C_FIELD(func_02044268(), s32 *, 0x200);
    M2C_FIELD(func_02044268(), s32 *, 0x2F0) = 1;
    M2C_FIELD(func_02044268(), s8 *, 0xE)    = 0;
    M2C_FIELD(&data_0213d39c, s8 *, 0x1D)    = 0;
    func_02044278(0xA);
    func_0203e410();
    if (func_02042f94() != 0) {
        return;
    }
    if (M2C_FIELD(func_02044268(), s32 *, 0x10) != 0) {
        return;
    }
    func_0203c28c(M2C_FIELD(func_02044268(), s32 *, 0x200));
}
