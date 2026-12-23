/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f280();                         /* extern */

void func_0202f7c8(void *arg0) {
    u8 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x9F8) > 0) {
        do {
            func_0202f280(M2C_FIELD(arg0, s32 *, 0x9F4) + (var_r4 * 0x344));
            var_r4 += 1;
        } while ((s32) var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x9F8));
    }
}
