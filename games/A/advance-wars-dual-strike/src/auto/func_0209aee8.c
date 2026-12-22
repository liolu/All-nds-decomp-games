/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0217f3f4;

s32 func_0209aee8(void) {
    if (M2C_FIELD(data_0217f3f4, u8 *, 0x11) & 0xC) {
        return 1;
    }
    return 0;
}
