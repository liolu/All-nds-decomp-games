/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void *const data_020af2b0;

void func_020264b8(void *arg0) {
    M2C_FIELD(data_020af2b0, void **, 0x2C) = arg0;
    M2C_FIELD(data_020af2b0, s32 *, 0x40)   = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(data_020af2b0, s32 *, 0x44)   = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(data_020af2b0, s32 *, 0x48)   = 0;
    M2C_FIELD(data_020af2b0, s32 *, 0x4C)   = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(data_020af2b0, s32 *, 0x50)   = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(data_020af2b0, s32 *, 0x54)   = 0;
    M2C_FIELD(data_020af2b0, s32 *, 0x58)   = 0;
    M2C_FIELD(data_020af2b0, s32 *, 0x5C)   = 0;
    M2C_FIELD(data_020af2b0, s32 *, 0x60)   = 0x1000;
    M2C_FIELD(data_020af2b0, s32 *, 0x64)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(data_020af2b0, s32 *, 0x68)   = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(data_020af2b0, s32 *, 0x6C)   = (s32) M2C_FIELD(data_020af2b0, s32 *, 0x34);
}
