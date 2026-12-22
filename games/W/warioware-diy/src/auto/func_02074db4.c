#include "m2c.h"

M2C_UNK func_0204f7b8();                         /* extern */
s32 func_0204f800();                             /* extern */
s32 *func_0204f808();                       /* extern */
M2C_UNK func_0207458c();                 /* extern */

void func_02074db4(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    var_r4 = 0;
    if (func_0204f800() > 0) {
        do {
            func_0207458c(arg0, *func_0204f808(M2C_FIELD(arg0, s32 *, 8), var_r4));
            var_r4 += 1;
        } while (var_r4 < func_0204f800(M2C_FIELD(arg0, s32 *, 8)));
    }
    func_0204f7b8(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
