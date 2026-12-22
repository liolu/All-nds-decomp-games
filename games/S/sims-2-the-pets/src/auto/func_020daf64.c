/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d34();                     /* extern */

s32 func_020daf64(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = func_020d9d34(arg0, 0x2801);
    return M2C_FIELD(arg0, s32 *, 0x44);
}
