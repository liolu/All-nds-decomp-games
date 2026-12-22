/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d34();                 /* extern */
void *func_020da434();                   /* extern */

s32 func_020da4a8(void *arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = func_020d9d34(arg0, 0x21);
    }
    if (arg1 != 0) {
        temp_r0 = func_020da434(arg0, arg1);
        if (temp_r0 == NULL) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x44) + (M2C_FIELD(temp_r0, s32 *, 4) & ~3);
        }
        return var_r0;
    }
    return M2C_FIELD(arg0, s32 *, 0x44);
}
