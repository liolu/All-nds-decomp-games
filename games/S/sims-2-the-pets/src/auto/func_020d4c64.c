/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d4c64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~0x1FC000) | ((arg1 & 0x7F) << 0xE));
}
