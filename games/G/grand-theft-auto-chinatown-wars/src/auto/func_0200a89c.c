/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();                  /* extern */
s32 func_02002db4();                  /* extern */
M2C_UNK func_02002ed8();              /* extern */
M2C_UNK func_02002ef4(); /* extern */
M2C_UNK func_0200930c(); /* extern */
s32 func_0200b5e0();                   /* extern */
M2C_UNK func_02145314();                 /* extern */
extern M2C_UNK data_02158c84;
extern M2C_UNK data_02172268;
extern M2C_UNK data_027e0154;

void *func_0200a89c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, u16 arg5, u16 arg6) {
    s32 temp_r0;
    s32 var_r0;

    func_0200930c(arg0, arg1, arg2, arg5, (s32) arg6, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158c84;
    M2C_FIELD(arg0, u16 *, 0x42)   = 0U;
    M2C_FIELD(arg0, u16 *, 0x44)   = 0U;
    M2C_FIELD(arg0, s16 *, 0x46)   = 0;
    M2C_FIELD(arg0, s16 *, 0x48)   = 0;
    M2C_FIELD(arg0, s16 *, 0x4A)   = 0;
    M2C_FIELD(arg0, s16 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    var_r0                         = func_020013c4(&data_027e0154, 0x10);
    if (var_r0 != 0) {
        var_r0 = func_0200b5e0(var_r0, arg3, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    temp_r0                      = func_02002db4(&data_02172268, arg4);
    func_02002ef4(&data_02172268, temp_r0, arg0 + 0x42, 2);
    func_02002ef4(&data_02172268, temp_r0, arg0 + 0x44, 2);
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) ((s32) M2C_FIELD(arg0, u16 *, 0x44) >> 0xF);
    M2C_FIELD(arg0, u16 *, 0x42) = (u16) (M2C_FIELD(arg0, u16 *, 0x42) & 0x7FFF);
    M2C_FIELD(arg0, u16 *, 0x44) = (u16) (0x7FFF & M2C_FIELD(arg0, u16 *, 0x44));
    func_02002ed8(&data_02172268, temp_r0);
    func_02145314(arg0 + 0x54, arg4);
    return arg0;
}
