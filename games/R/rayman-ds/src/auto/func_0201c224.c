/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0201c224(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 8) {
        M2C_FIELD(arg0, s32 *, 0)   = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) >> 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = 6;
    }
}
