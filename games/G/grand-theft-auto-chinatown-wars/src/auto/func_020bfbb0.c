/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bfbb0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r2;

    temp_r2                      = arg1 + (0x3C * arg2);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(temp_r2, s32 *, 0x1038);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(temp_r2, s32 *, 0x103C);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(temp_r2, s32 *, 0x1040);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r2, s32 *, 0x1044);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1048);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_r2, s32 *, 0x104C);
    M2C_FIELD(arg0, u8 *, 0x18)  = (u8) M2C_FIELD(temp_r2, u8 *, 0x1050);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1054);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1058);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_r2, s32 *, 0x105C);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1060);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1064);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1068);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r2, s32 *, 0x106C);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(temp_r2, s32 *, 0x1070);
}
