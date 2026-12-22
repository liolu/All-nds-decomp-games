/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d34();                 /* extern */
void *func_020da2b4();               /* extern */

s32 func_020da318(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = func_020d9d34(arg0, 0x23);
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        temp_r0 = func_020da2b4(arg0, arg1);
        if (temp_r0 != NULL) {
            return M2C_FIELD(arg0, s32 *, 0x48) + (M2C_FIELD(temp_r0, s32 *, 4) & ~3);
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x48);
}
