/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020b6c28();                              /* extern */

s32 func_020b6ec8(void) {
    return M2C_FIELD(func_020b6c28(), u8 *, 6) & 0x30;
}
