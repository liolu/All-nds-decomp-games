#include "m2c.h"

M2C_UNK func_02028d00();                     /* extern */
s32 func_0206b240();                                /* extern */
s32 func_02075dd0();                         /* extern */

void func_02075e38(M2C_UNK arg0) {
    if (func_0206b240() != 0) {
        return;
    }
    if (func_02075dd0(arg0) != 0) {
        return;
    }
    func_02028d00(arg0);
}
