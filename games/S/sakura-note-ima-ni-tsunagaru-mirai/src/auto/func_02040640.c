#include "m2c.h"

void *func_020405cc();                              /* extern */

void func_02040640(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_020405cc();
    if (arg1 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg1;
}
