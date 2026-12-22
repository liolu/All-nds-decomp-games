/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02052ccc();                             /* extern */
M2C_UNK func_020cf558();                 /* extern */

void func_0206c3a4(void *arg0) {
    s32 var_r4;
    s32 var_r5;
    void *var_r6;

    var_r4 = func_02052ccc(arg0 + 0x54);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x64) <= 0) {
        return;
    }
    var_r6 = arg0 + 0x80;
    do {
        func_020cf558(var_r6, var_r4);
        var_r5 += 1;
        var_r4 += 0x40;
        var_r6 += 0x40;
    } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x64));
}
