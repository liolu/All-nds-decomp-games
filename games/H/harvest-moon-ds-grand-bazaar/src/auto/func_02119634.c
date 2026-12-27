#include "m2c.h"

M2C_UNK func_021192c8();                         /* extern */
s32 func_021217e4();                             /* extern */
s32 *func_021217ec();                       /* extern */

void func_02119634(void *arg0) {
    s32 var_r4;

    var_r4 = func_021217e4(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_021192c8(*func_021217ec(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
