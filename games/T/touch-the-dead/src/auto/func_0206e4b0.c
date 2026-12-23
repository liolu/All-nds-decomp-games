/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e440();   /* extern */
extern M2C_UNK data_020ad018;

void func_0206e4b0(M2C_UNK arg0, s32 *arg1, s32 *arg2) {
    s32 *var_r1;

    var_r1 = arg1;
    if (*var_r1 == 4) {
        var_r1 = arg2;
    }
    func_0206e440(arg0, var_r1, &data_020ad018);
}
