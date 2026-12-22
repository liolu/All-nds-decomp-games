/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020f8b58;

void func_020b9e34(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((arg1 * 0xC) + (s32) &data_020f8b58);
}
