/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021eeebc;

void func_020b7b74(s32 arg0, s32 arg1) {
    M2C_FIELD(data_021eeebc, s8 *, 0xC) = (s8) ((arg0 * 0x1E) + arg1);
}
