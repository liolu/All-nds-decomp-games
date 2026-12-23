/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207775c();                            /* extern */

void func_020776c4(void *arg0, void *arg1, void *arg2) {
    void *temp_r3;

    if (arg2 == NULL) {
        func_0207775c();
        return;
    }
    temp_r3 = M2C_FIELD(arg2, void **, 0xC);
    if (temp_r3 == NULL) {
        func_0207775c();
        return;
    }
    M2C_FIELD(temp_r3, void **, 0x10) = arg1;
    M2C_FIELD(arg2, void **, 0xC)     = arg1;
    M2C_FIELD(arg1, void **, 0xC)     = temp_r3;
    M2C_FIELD(arg1, void **, 0x10)    = arg2;
    M2C_FIELD(arg0, s16 *, 8)         = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
}
