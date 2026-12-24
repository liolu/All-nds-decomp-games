#include "m2c.h"

M2C_UNK func_020461fc(s32, M2C_UNK);                /* extern */
s32 func_0205af98(M2C_UNK, s32, M2C_UNK);           /* extern */
M2C_UNK func_0205b144();                            /* extern */
s32 func_0205b418();                                /* extern */
s32 func_0205bcc0(M2C_UNK);                         /* extern */
M2C_UNK func_0205c260(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0208a9ec(M2C_UNK);                     /* extern */

s32 func_0205b090(s32 arg0) {
    s32 var_r0;

    func_020461fc(arg0 + 1, 1);
    if (func_0205af98(6, arg0, 1) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    if (func_0205bcc0(0xC) == 1) {
        func_0205b144();
        do {

        } while (func_0205b418() == 1);
        func_0205c260(0, 0);
        func_0208a9ec(1);
    }
    return 1;
}
