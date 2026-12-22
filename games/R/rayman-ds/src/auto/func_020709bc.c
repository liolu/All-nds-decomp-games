/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020709bc(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    *arg3 = M2C_FIELD(arg0, s32 *, 0x10);
    *arg4 = M2C_FIELD(arg0, s32 *, 0x14);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x18);
}
