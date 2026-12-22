/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e0050();                /* extern */

s32 func_020d3ff0(void *arg0, M2C_UNK arg1) {
    return M2C_FIELD(arg0, u16 *, 0x10) * func_020e0050(arg1, 0);
}
