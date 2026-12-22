/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020cd66c();                   /* extern */

void func_020cda20(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    if (arg1 == 0) {
        return;
    }
    temp_r0 = func_020cd66c(arg0, arg2);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 4)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 2;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
