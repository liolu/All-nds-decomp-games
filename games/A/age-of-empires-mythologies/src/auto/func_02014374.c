/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f8c4();                      /* extern */
M2C_UNK func_02013d4c();            /* extern */

void func_02014374(void *arg0, u8 arg1) {
    void *temp_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x2C);
    if (arg1 != M2C_FIELD(temp_r3, u8 *, 0x7C)) {
        M2C_FIELD(temp_r3, u8 *, 0x7C) = arg1;
        if (arg1 == 0) {
            temp_r1 = M2C_FIELD(arg0, void **, 0x44);
            if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0x3C) != 0)) {
                func_0200f8c4(arg0 + 0x38);
            }
        } else {
            func_02013d4c(arg0, M2C_FIELD(arg0, s32 *, 0x70), 1);
        }
    }
}
