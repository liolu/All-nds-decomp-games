/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02017278();           /* extern */
s32 func_0206658c();                 /* extern */

void func_020552fc(M2C_UNK arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    temp_r1 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 2), M2C_FIELD(arg1, u8 *, 3));
    if ((temp_r4 != 0) && (temp_r1 != 0)) {
        func_02017278(temp_r4, temp_r1, 0);
    }
}
