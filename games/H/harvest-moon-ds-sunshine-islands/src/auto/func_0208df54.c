#include "m2c.h"

M2C_UNK func_02085e50();  /* extern */
s32 func_0208c7d4();                                /* extern */
M2C_UNK func_0208eb3c();                /* extern */
s32 func_0208eb74();                         /* extern */

s32 func_0208df54(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0208c7d4();
    func_0208eb3c(arg1, temp_r0);
    func_02085e50(temp_r0, arg1, 2, func_0208eb74(arg1));
    return temp_r0;
}
