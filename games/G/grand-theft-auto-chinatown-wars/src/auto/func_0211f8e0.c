/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
s32 *func_02110b94();                       /* extern */
M2C_UNK func_0211f6c0();                         /* extern */

void func_0211f8e0(void *arg0) {
    s32 var_r4;

    var_r4 = func_02110b90(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 >= 0) {
        do {
            func_0211f6c0(*func_02110b94(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
}
