/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208ce84();                            /* extern */
s32 func_0208d064(); /* extern */
extern M2C_UNK func_0208ceac;

s32 func_0208d0ac(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0208d064(arg0, arg1, &func_0208ceac, &sp0);
    if (var_r0 == 0) {
        func_0208ce84();
        var_r0 = sp0;
    }
    return var_r0;
}
