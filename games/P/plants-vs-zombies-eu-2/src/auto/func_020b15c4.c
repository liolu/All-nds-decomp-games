/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b15c4(void *arg0) {
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x2C) -
               M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x688), s32 *, 0x18C)) < 0xE10) {
        return 1;
    }
    return 0;
}
