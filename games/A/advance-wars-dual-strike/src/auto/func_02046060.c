/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_022cacec;

s32 func_02046060(s32 arg0) {
    if (M2C_FIELD(data_022cacec, u8 *, 0x36) == 2) {
        return arg0 * 2;
    }
    return (arg0 * 2) + 1;
}
