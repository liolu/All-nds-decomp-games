#include "m2c.h"

s32 func_ov008_021ce020();                       /* extern */
s32 *func_ov008_021ce028();                 /* extern */
M2C_UNK func_ov008_021ebe1c();                   /* extern */

void func_ov008_021ec188(void *arg0) {
    s32 var_r4;

    var_r4 = func_ov008_021ce020(M2C_FIELD(arg0, s32 *, 0x10)) - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_ov008_021ebe1c(*func_ov008_021ce028(M2C_FIELD(arg0, s32 *, 0x10), var_r4));
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
