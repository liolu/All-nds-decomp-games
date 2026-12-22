#include "m2c.h"

M2C_UNK func_02007ef4();              /* extern */
M2C_UNK func_02007f10();              /* extern */

void func_02007e6c(void *arg0, void **arg1) {
    s32 temp_r1;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0);
    if (*arg1 == arg0) {
        *arg1 = temp_r5;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(temp_r5, void **, 4);
    temp_r0                     = M2C_FIELD(temp_r5, void **, 4);
    if (temp_r0 != NULL) {
        func_02007f10(temp_r0 + 8, arg0);
    }
    func_02007ef4(temp_r5 + 8, arg0 + 8);
    temp_r1 = M2C_FIELD(arg0, s32 *, 8) & ~1;
    if (arg0 == M2C_FIELD(temp_r1, void **, 0)) {
        M2C_FIELD(temp_r1, void **, 0) = temp_r5;
    } else {
        M2C_FIELD(temp_r1, void **, 4) = temp_r5;
    }
    M2C_FIELD(temp_r5, void **, 4) = arg0;
    func_02007f10(arg0 + 8, temp_r5);
}
