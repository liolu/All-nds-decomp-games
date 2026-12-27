#include "m2c.h"

s32 func_0208bcd4();                         /* extern */
s32 func_0208bd04();                         /* extern */
M2C_UNK func_0208bda8();           /* extern */

void func_0208bd34(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208bcd4();
    func_0208bda8(arg0, arg1 + temp_r4, func_0208bd04(arg0));
    func_0208bcd4(arg0);
}
