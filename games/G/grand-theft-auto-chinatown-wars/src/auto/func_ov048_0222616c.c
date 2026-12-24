/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2454();                   /* extern */
M2C_UNK func_ov048_0222618c();             /* extern */
M2C_UNK func_ov048_022261d0();        /* extern */

s32 func_ov048_0222616c(s32 arg0) {
    M2C_UNK sp0;

    func_ov048_0222618c(&sp0);
    func_ov048_022261d0(&sp0, arg0);
    func_020a2454(&sp0);
    return arg0;
}
