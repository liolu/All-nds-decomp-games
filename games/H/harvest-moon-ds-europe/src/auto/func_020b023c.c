#include "m2c.h"

extern void *data_021c0e20;

void func_020b023c(s32 arg0, s32 arg1) {
    M2C_FIELD(data_021c0e20, s8 *, 0xC) = (s8) ((arg0 * 0x1E) + arg1);
}
