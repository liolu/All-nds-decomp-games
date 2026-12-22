/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02060364();   /* extern */
void *func_02061cf4();                              /* extern */

s32 func_020612fc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02061cf4();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0xAC) = arg1;
        M2C_FIELD(temp_r0, s32 *, 0xB0) = arg2;
        return 0;
    }
    func_02060364(-0x42, arg0, 0);
    return -0x42;
}
