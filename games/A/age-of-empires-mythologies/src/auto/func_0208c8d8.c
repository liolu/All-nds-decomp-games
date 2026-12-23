/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020143ac();                                /* extern */

s32 func_0208c8d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        return func_020143ac();
    }
    return 0;
}
