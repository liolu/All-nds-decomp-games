/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d14();                 /* extern */

s32 func_020db0e0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = func_020d9d14(arg0, 2);
    return M2C_FIELD(arg0, s32 *, 0x48);
}
