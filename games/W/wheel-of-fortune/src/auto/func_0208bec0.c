/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ba94();       /* extern */
M2C_UNK func_02042564();                      /* extern */
extern M2C_UNK data_020e26a0;

void *func_0208bec0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 4)    = arg3;
    M2C_FIELD(arg0, s32 *, 8)    = arg4;
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(&data_020e26a0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(&data_020e26a0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(&data_020e26a0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(&data_020e26a0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(&data_020e26a0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(&data_020e26a0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02042564(arg0 + 0x28);
    func_0200ba94(arg0 + 0x38, arg2, 0, 0);
    return arg0;
}
