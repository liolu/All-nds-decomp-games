/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b00bc();                             /* extern */
void *func_020d6b68();                              /* extern */
void *func_ov003_0215cf48();                        /* extern */
M2C_UNK func_ov003_0215d0d0();                      /* extern */

void func_ov003_0216089c(void) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = func_020d6b68();
    temp_r5 = func_ov003_0215cf48();
    if (M2C_FIELD(temp_r4, s32 *, 0x994) == 1) {
        func_ov003_0215d0d0();
    }
    M2C_FIELD(temp_r5, s32 *, 8) = 4;
    if ((func_020b00bc(0x561) > 0) && (M2C_FIELD(temp_r4, s32 *, 0x994) == 1)) {
        M2C_FIELD(temp_r4, s32 *, 0x960) = 0;
    } else {
        M2C_FIELD(temp_r4, s32 *, 0x960) = 2;
    }
    M2C_FIELD(temp_r4, s32 *, 0x95C) = 6;
    if (M2C_FIELD(temp_r4, s32 *, 0x994) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x994) = 1;
    }
}
