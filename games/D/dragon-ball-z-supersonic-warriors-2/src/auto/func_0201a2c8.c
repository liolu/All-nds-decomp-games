/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d5fe8;

void func_0201a2c8(s16 arg0, s16 arg1, s32 arg2, s16 arg3) {
    M2C_FIELD(data_020d5fe8, s16 *, 0x548) = arg0;
    M2C_FIELD(data_020d5fe8, s16 *, 0x54A) = arg1;
    M2C_FIELD(data_020d5fe8, s32 *, 0x54C) = arg2;
    M2C_FIELD(data_020d5fe8, s16 *, 0x558) = arg3;
}
