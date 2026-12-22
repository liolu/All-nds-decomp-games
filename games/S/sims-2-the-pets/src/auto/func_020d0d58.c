/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cfe4c();                         /* extern */
s32 func_020d0198();                             /* extern */
M2C_UNK func_020d0348();                 /* extern */

void func_020d0d58(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return;
    }
    temp_r4 = (arg1 * 0x2C) + M2C_FIELD(arg0, s32 *, 0);
    func_020cfe4c(temp_r4);
    if (func_020d0198(temp_r4) != 0) {
        return;
    }
    func_020d0348(arg0, arg1);
}
