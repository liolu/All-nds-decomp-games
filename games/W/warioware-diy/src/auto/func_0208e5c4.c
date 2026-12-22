#include "m2c.h"

s32 func_0208d75c();                             /* extern */
s32 func_0208dacc();                         /* extern */
M2C_UNK func_0208daf4();            /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */

void func_0208e5c4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_02094b6c();
    temp_r4 = func_0208d75c(arg1);
    if (arg0 == func_0208dacc(arg2)) {
        func_0208daf4(arg2, 0);
    }
    func_0208d75c(temp_r4);
    func_02094b80(temp_r5);
}
