#include "m2c.h"

s32 func_0208bcd4();                                /* extern */
s32 func_0208bd04(M2C_UNK);                         /* extern */
M2C_UNK func_0208bda8(M2C_UNK, s32, s32);           /* extern */

void func_0208bd6c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208bcd4();
    func_0208bda8(arg0, temp_r4, arg1 + func_0208bd04(arg0));
    func_0208bd04(arg0);
}
