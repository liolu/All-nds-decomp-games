/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202568c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x61C) = (s32) (arg3 & 3);
    M2C_FIELD(arg0, s32 *, 0x620) = (s32) (arg3 & 0xC);
    M2C_FIELD(arg0, s32 *, 0x624) = (s32) (0x30 & arg3);
    M2C_FIELD(arg0, s32 *, 0x628) = arg1;
    M2C_FIELD(arg0, s32 *, 0x62C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x630) = (s32) M2C_FIELD(arg0, s32 *, 0x604);
    M2C_FIELD(arg0, s32 *, 0x634) = (s32) M2C_FIELD(arg0, s32 *, 0x608);
    M2C_FIELD(arg0, s32 *, 0x638) = (s32) M2C_FIELD(arg0, s32 *, 0x60C);
    M2C_FIELD(arg0, s32 *, 0x63C) = (s32) M2C_FIELD(arg0, s32 *, 0x610);
}
