/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a10c0(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x88)  = 0;
    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x44)  = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x3A4) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x438) = (s32) M2C_FIELD(arg0, s32 *, 0x3A4);
    M2C_FIELD(arg0, s32 *, 0x4BC) = (s32) M2C_FIELD(arg0, s32 *, 0x438);
    M2C_FIELD(arg0, s32 *, 0x3B8) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x3BC) = (s32) M2C_FIELD(arg0, s32 *, 0x3B8);
    M2C_FIELD(arg0, s32 *, 0x3B4) = (s32) M2C_FIELD(arg0, s32 *, 0x3BC);
}
