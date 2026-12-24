#include "m2c.h"

extern s32 data_020d6010;

s32 func_02026fec(void *arg0) {
    return (s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D0) >> 8;
}
