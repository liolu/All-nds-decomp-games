#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02044834();                /* extern */
M2C_UNK func_0204d60c();            /* extern */
M2C_UNK func_0204d6e0();  /* extern */
s32 func_0204d7ac();                                /* extern */
s32 func_0204d7bc();                                /* extern */

void func_ov002_02198bb0(void *arg0) {
    s32 temp_r4;

    func_02035e8c(0x65, 2);
    func_02044834(M2C_FIELD(arg0, s32 *, 0x14), 0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x380) == -1) {
        func_0204d60c(0, 1);
        return;
    }
    temp_r4 = func_0204d7ac();
    func_0204d6e0(0x3E, temp_r4, func_0204d7bc(), 1);
}
