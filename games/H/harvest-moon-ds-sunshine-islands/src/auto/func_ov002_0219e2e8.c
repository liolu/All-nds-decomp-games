#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
s32 func_0208c7c4();                         /* extern */
s32 func_0208c7e4();                                /* extern */
M2C_UNK func_0208c81c();            /* extern */
M2C_UNK func_020aa2ac();                     /* extern */
s32 func_ov002_021d11f4();                       /* extern */

void func_ov002_0219e2e8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0208c7e4();
    func_020aa2ac(arg1);
    if (func_ov002_021d11f4(temp_r4 + 0x14) == 0) {
        return;
    }
    func_02044834(func_0208c7c4(arg0), 0);
    func_0208c81c(arg0, 1);
}
