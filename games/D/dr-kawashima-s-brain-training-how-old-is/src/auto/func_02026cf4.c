/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _s32_div_f();                        /* extern */

s32 func_02026cf4(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r2;

    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x3C)) {
        return -1;
    }
    temp_r2 = arg0 + (arg1 * 4);
    temp_r0 = M2C_FIELD(temp_r2, s32 *, 0x374);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return M2C_FIELD(temp_r2, s32 *, 0x54) + M2C_FIELD(temp_r2, s32 *, 0x1E4);
        case 1:
            return M2C_FIELD(temp_r2, s32 *, 0x54) - M2C_FIELD(temp_r2, s32 *, 0x1E4);
        case 2:
            return M2C_FIELD(temp_r2, s32 *, 0x54) * M2C_FIELD(temp_r2, s32 *, 0x1E4);
        default:
            return _s32_div_f(M2C_FIELD(temp_r2, s32 *, 0x54), M2C_FIELD(temp_r2, s32 *, 0x1E4));
    }
}
