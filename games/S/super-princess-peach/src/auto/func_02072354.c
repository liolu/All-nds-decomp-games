/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0208381c(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208b9a0(u16);                         /* extern */
M2C_UNK func_0208b9b0(u16);                         /* extern */
s32 func_0208c0f0();                                /* extern */
M2C_UNK func_02090348(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

s32 func_02072354(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 1;
    if (func_0208c0f0() == 0) {
        func_02090348(arg2, 0, arg3);
    } else {
        func_0208b9b0(M2C_FIELD(arg0, u16 *, 8));
        var_r4 = func_0208381c(arg0 + 4, arg1, arg2, arg3);
        func_0208b9a0(M2C_FIELD(arg0, u16 *, 8));
    }
    return var_r4;
}
