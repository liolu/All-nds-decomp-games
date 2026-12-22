/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020080b0();            /* extern */

s32 func_02008088(void *arg0, M2C_UNK arg1) {
    if (func_020080b0(arg0, M2C_FIELD(arg0, u16 *, 0x5A), arg1) < 0) {
        return 1;
    }
    return 0;
}
