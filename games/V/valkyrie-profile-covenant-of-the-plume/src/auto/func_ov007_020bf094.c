/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov007_020bf094(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (arg1 + (((u32) ((arg2 & ~0x1F) << 0x10) >> 0x15) * 2));
}
