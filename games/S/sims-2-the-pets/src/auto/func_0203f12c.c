/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0203ee4c();           /* extern */
void *func_0203f184();                       /* extern */

s32 func_0203f12c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    if (func_0203ee4c(arg0, arg1, 1) == 0) {
        return 0;
    }
    temp_r0 = func_0203f184(arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 4)   = 1;
    M2C_FIELD(temp_r0, s32 *, 8)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 1;
}
