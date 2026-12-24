#include "m2c.h"

s32 func_02039298();                                /* extern */
s32 func_020516e4(M2C_UNK);                         /* extern */
M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38(s32);                         /* extern */

void *func_0202b424(void *arg0) {
    s32 var_r0;

    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    var_r0 = func_020516e4(0xA70);
    if (var_r0 != 0) {
        var_r0 = func_02039298();
    }
    M2C_FIELD(arg0, s32 *, 0x6DC) = var_r0;
    return arg0;
}
