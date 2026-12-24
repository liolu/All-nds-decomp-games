/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203a5f4();                            /* extern */

void func_0203b2b0(s16 *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0xD) == 0) {
        func_0203a5f4(arg0, arg1);
        return;
    }
    *arg0 = 0xEC8;
}
