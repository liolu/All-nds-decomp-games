#include "m2c.h"

extern u16 data_02111958;

void func_020993a0(s32 arg0) {
    data_02111958 = (data_02111958 & ~0x800) | ((u32) (arg0 << 0x1F) >> 0x14);
}
