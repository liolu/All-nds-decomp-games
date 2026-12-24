/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209d44c();                                /* extern */
M2C_UNK func_0209d4c4();                 /* extern */
M2C_UNK func_ov128_02235ba4();                /* extern */

void func_ov128_02237144(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xA4);
    if (M2C_FIELD(temp_r4, u16 *, 0x69C) != 0) {
        func_0209d4c4(func_0209d44c(), temp_r4 + 0x69C);
        func_ov128_02235ba4(M2C_FIELD(arg0, void **, 0xA4));
    }
}
