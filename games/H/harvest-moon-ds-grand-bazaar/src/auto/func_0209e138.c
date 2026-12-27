#include "m2c.h"

M2C_UNK func_0205accc();                      /* extern */
s32 func_0205acd8();                 /* extern */
extern void *data_022724ec;

void func_0209e138(void) {
    void *temp_r4;

    temp_r4 = data_022724ec;
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0) != 0)) {
        if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
            return;
        }
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
        if (func_0205acd8(temp_r4 + 0xC, 2) != 0) {
            M2C_FIELD(temp_r4, s32 *, 4) = 1;
        }
        func_0205accc(temp_r4 + 0xC);
    }
}
