#include "m2c.h"

void *func_01ffa3dc();            /* extern */
M2C_UNK func_01ffa8bc();                 /* extern */
M2C_UNK func_02005ac0(); /* extern */
M2C_UNK func_02005e5c();                         /* extern */
s32 func_020e34bc();                             /* extern */
extern M2C_UNK data_0211f7dc;
extern M2C_UNK func_0209e034;

void func_0209e044(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r4;

    temp_r4                         = func_01ffa3dc(&data_0211f7dc, 3);
    M2C_FIELD(temp_r4, s32 *, 0x34) = func_020e34bc(0xC0);
    M2C_FIELD(temp_r4, s32 *, 0x38) = func_020e34bc(arg2);
    M2C_FIELD(temp_r4, s32 *, 0x3C) = arg4;
    func_01ffa8bc(temp_r4, arg1);
    M2C_FIELD(temp_r4, s32 *, 0x40) = arg0;
    M2C_FIELD(temp_r4, s32 *, 0x44) = arg1;
    func_02005ac0(M2C_FIELD(temp_r4, s32 *, 0x34), &func_0209e034, temp_r4 + 0x40,
                  M2C_FIELD(temp_r4, s32 *, 0x38) + (arg2 & ~3), arg2, arg3);
    func_02005e5c(M2C_FIELD(temp_r4, s32 *, 0x34));
}
