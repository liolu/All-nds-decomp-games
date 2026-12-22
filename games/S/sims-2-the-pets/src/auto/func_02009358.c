/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202f898();                             /* extern */

s32 func_02009358(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_0202f898(M2C_FIELD(arg0, s32 *, 0x78));
    if (arg3 == 0) {
        return temp_r0;
    }
    temp_r1 = M2C_FIELD(arg2, s32 *, 4);
    if ((temp_r1 <= 0x1000) && (temp_r1 >= 0)) {
        return temp_r0;
    }
    return 0;
}
