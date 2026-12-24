/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020538f4();                            /* extern */
M2C_UNK func_ov159_0223548c();                /* extern */

void func_ov159_02235720(void *arg0) {
    func_020538f4();
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xBA) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xCC) != 3) {
        func_ov159_0223548c(arg0);
    }
}
