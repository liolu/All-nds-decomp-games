/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u16 func_020b6b1c(u8 *arg0, s32 arg1) {
    s32 i = arg1 - 1;
    if (i < 0 || i >= (s32) * (u16 *) arg0) {
        return 0;
    }
    return *(u16 *) (arg0 + *(u32 *) (arg0 + 4) + i * 8);
}
