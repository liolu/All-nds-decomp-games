#include "m2c.h"

s32 func_0204f800();                             /* extern */
s32 *func_0204f808();                       /* extern */
M2C_UNK func_0206eda8();                         /* extern */

void func_0206f114(void *arg0) {
    s32 var_r4;

    var_r4 = func_0204f800(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_0206eda8(*func_0204f808(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
