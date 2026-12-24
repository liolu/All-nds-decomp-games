/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02032e2c();                         /* extern */

void func_020859a0(void *arg0) {
    s32 temp_r1;

    temp_r1 = *M2C_FIELD(arg0, s32 **, 0x30);
    if ((temp_r1 != 0) && (M2C_FIELD(arg0, u16 *, 0x1A) == 0x10)) {
        func_02032e2c(temp_r1);
    }
}
