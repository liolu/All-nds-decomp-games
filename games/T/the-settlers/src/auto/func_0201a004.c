#include "m2c.h"

void *func_02022840();                       /* extern */

void func_0201a004(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = func_02022840(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = arg1;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if (temp_r1 == NULL) {
        M2C_FIELD(arg0, void **, 4) = temp_r0;
    } else {
        M2C_FIELD(temp_r1, void **, 4) = temp_r0;
    }
    M2C_FIELD(arg0, void **, 8)  = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
