/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201d7a0();                 /* extern */

void func_0201d7fc(void *arg0) {
    u16 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x20) > 0) {
        do {
            func_0201d7a0(arg0, var_r4);
            var_r4 += 1;
        } while ((s32) var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x20));
    }
}
