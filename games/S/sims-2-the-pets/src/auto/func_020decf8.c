/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020dea44();        /* extern */

s32 func_020decf8(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 1) {
        return 0;
    }
    return func_020dea44(arg0, arg1, 0);
}
