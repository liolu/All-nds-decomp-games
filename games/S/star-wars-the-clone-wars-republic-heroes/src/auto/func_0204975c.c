/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207c8bc();                        /* extern */
extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020aa540;

void *func_0204975c(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209fdbc;
    M2C_FIELD(arg0, void **, 4)    = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aa540;
    M2C_FIELD(arg0, s32 *, 8)      = arg3;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (M2C_FIELD(arg4, s32 *, 4) * 0x21000);
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1C)   = (s32) M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20)   = (s32) M2C_FIELD(arg4, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x24)   = (s32) M2C_FIELD(arg4, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x28)   = (s32) M2C_FIELD(arg4, s32 *, 0x10);
    M2C_FIELD(arg0, u8 *, 0x2C)    = (u8) M2C_FIELD(arg4, u8 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) M2C_FIELD(arg4, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x14)   = func_0207c8bc(M2C_FIELD(arg1, s32 *, 4), arg2);
    return arg0;
}
