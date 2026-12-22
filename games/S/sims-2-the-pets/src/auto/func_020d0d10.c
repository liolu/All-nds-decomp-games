/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d0d58();                 /* extern */
M2C_UNK func_020d0da8();                      /* extern */

void func_020d0d10(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        do {
            func_020d0d58(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_020d0da8(arg0);
}
