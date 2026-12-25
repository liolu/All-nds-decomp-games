/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_0209bac0(void *arg0, u32 arg1) {
    if (arg1 > (u16) M2C_FIELD(arg0, u16 *, 0x24)) {
        return -1;
    }
    return *(s16 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x28) + arg1 * 2);
}
