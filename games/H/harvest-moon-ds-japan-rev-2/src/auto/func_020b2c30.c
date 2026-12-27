/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_021c230c;

void func_020b2c30(s32 arg0, s32 arg1) {
    M2C_FIELD(data_021c230c, s8 *, 0xC) = (s8) ((arg0 * 0x1E) + arg1);
}
