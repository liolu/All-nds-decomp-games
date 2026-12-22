/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02026304();                /* extern */
M2C_UNK func_0202c59c();                     /* extern */
s32 func_0202c668();         /* extern */
extern s16 data_020fedac;

s32 func_0202c120(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK sp0;
    s32 var_r4;

    var_r4 = 0;
    func_0202c59c(-1);
    if ((func_0202c668(data_020fedac, arg0, &sp0) != -1) && (func_02026304(arg1, arg0) > 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
