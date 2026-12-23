/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014274();                            /* extern */

void func_020c391c(s32 *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x28) != 0) {
        func_02014274();
        return;
    }
    *arg0 = 0xFFF83000;
}
