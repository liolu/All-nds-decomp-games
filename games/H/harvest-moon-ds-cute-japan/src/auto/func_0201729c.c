/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020172d8();                 /* extern */
M2C_UNK func_020172e8();    /* extern */

void func_0201729c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28) & 2;
    if (temp_r1 != 0) {
        func_020172e8(arg0, 1, 0);
        return;
    }
    func_020172d8(arg0, temp_r1);
}
