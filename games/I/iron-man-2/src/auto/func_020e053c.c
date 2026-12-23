/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020e4690();                         /* extern */
M2C_UNK func_020e58d4();                         /* extern */

void func_020e053c(void *arg0) {
    s32 temp_r4;

    func_020e58d4(M2C_FIELD(arg0, s32 *, 0x2C));
    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    if (temp_r4 != 0) {
        func_020e4690(temp_r4);
        func_02009958(temp_r4);
    }
}
