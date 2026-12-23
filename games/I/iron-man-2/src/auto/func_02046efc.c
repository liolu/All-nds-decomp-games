/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005d44();                      /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02046b30();                         /* extern */

void *func_02046efc(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_02005d44(arg0 + 8);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r5 != 0) {
        func_02046b30(temp_r5);
        func_02009958(temp_r5);
    }
    return arg0;
}
