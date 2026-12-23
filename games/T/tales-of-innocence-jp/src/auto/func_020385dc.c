/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                            /* extern */

void func_020385dc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0201e47c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
