/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_020b7bf4();                             /* extern */
s32 func_ov104_0222684c();            /* extern */

s32 func_ov104_022267f8(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020b7848(sp0, arg0 + 0x378);
    temp_r5 = func_ov104_0222684c(arg0, sp0);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        if ((func_020b7bf4(arg0 + 0x378) == 3) || (func_020b7bf4(arg0 + 0x378) == 2)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
