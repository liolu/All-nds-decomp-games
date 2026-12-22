/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02077054();                                /* extern */
M2C_UNK func_020770fc();                         /* extern */
s32 func_02077ff0();                                /* extern */
s32 func_0207850c();                             /* extern */
s32 func_020785ac();                                /* extern */
M2C_UNK func_02078668();                         /* extern */

void func_020783fc(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_02077ff0();
    temp_r5 = func_02077054();
    if ((func_020785ac() != 0) && (func_0207850c(arg0) != 0)) {
        func_02078668(arg0);
    }
    if ((temp_r5 != 0) && (func_0207850c(arg0) != 0)) {
        func_020770fc(arg0);
    }
    M2C_FIELD((temp_r4 + arg0), s8 *, 0xCC) = 0;
}
