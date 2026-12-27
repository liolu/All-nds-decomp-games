#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_0204d60c();            /* extern */
M2C_UNK func_0204d6e0();  /* extern */
s32 func_0204d7ac();                                /* extern */
s32 func_0204d7bc();                                /* extern */

void func_0208c230(void *arg0) {
    s32 temp_r4;
    void *temp_r0;

    func_02035e8c(0x65, 2);
    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, s32 *, 0x380) == -1) {
            func_0204d60c(0, 1);
            return;
        }
        temp_r4 = func_0204d7ac();
        func_0204d6e0(0x3E, temp_r4, func_0204d7bc(), 1);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5B) = 1;
}
