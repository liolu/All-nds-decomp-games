/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d736c();                 /* extern */
s32 func_020d7704();                         /* extern */

void func_020d5ee0(void *arg0) {
    M2C_UNK var_r0;

    var_r0                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x61C) = 0;
    M2C_FIELD(arg0, s16 *, 0x61E) = 0;
    if (M2C_FIELD(arg0, u16 *, 0x620) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x624) != 0) {
        var_r0 = 1;
    }
    func_020d736c(func_020d7704(var_r0), arg0 + 0x630);
    M2C_FIELD(arg0, u16 *, 0x620) = 0U;
}
