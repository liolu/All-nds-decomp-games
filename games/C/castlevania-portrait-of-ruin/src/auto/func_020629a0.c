/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020629a0(void *arg0) {
    if ((arg0 == NULL) || (M2C_FIELD(arg0, u16 *, 0xB0) & 0x800)) {
        return 1;
    }
    return 0;
}
