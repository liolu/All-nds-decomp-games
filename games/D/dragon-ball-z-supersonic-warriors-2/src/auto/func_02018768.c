/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d5fe4;

void func_02018768(s32 arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(data_020d5fe4, s32 *, 0x14) = (s32) M2C_FIELD(data_020d5fe4, s32 *, 0xC);
    M2C_FIELD(data_020d5fe4, s32 *, 0x18) = (s32) M2C_FIELD(data_020d5fe4, s32 *, 0x10);
    M2C_FIELD(data_020d5fe4, s32 *, 0x1C) = arg0;
    M2C_FIELD(data_020d5fe4, s32 *, 0x20) = arg1;
    M2C_FIELD(data_020d5fe4, s16 *, 0x26) = 0;
    M2C_FIELD(data_020d5fe4, s16 *, 0x24) = arg2;
    M2C_FIELD(data_020d5fe4, s16 *, 0)    = 1;
}
