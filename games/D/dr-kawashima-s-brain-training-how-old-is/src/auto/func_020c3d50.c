/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020c3ab0();                              /* extern */

s32 func_020c3d50(void) {
    return M2C_FIELD(func_020c3ab0(), u8 *, 6) & 0x30;
}
