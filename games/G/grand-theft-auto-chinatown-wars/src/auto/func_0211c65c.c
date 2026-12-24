/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213506c();        /* extern */
extern M2C_UNK data_0216efcc;

void func_0211c65c(s32 arg0, s8 *arg1) {
    s8 *var_r4;

    var_r4 = arg1;
    func_0213506c(arg1, &data_0216efcc, arg0);
    if (*arg1 != 0) {
        do {
            *var_r4 = *var_r4 + 0x11 + (var_r4 - arg1);
            var_r4 += 1;
        } while (*var_r4 != 0);
    }
}
