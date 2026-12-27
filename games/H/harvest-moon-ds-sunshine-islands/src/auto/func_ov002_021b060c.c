#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_0204d60c();            /* extern */
M2C_UNK func_0204d6e0();  /* extern */
s32 func_0204d7ac();                                /* extern */
s32 func_0204d7bc();                                /* extern */
M2C_UNK func_ov002_0215a02c();                   /* extern */
s32 func_ov002_021ab270();                       /* extern */

void func_ov002_021b060c(void *arg0) {
    s32 temp_r4;

    func_02044834(func_ov002_021ab270(M2C_FIELD(arg0, s32 *, 0x38)), 0);
    func_ov002_0215a02c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x5C4));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x380) == -1) {
        func_0204d60c(0, 1);
        return;
    }
    temp_r4 = func_0204d7ac();
    func_0204d6e0(0x3E, temp_r4, func_0204d7bc(), 1);
}
