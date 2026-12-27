/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0202ba04();                /* extern */
extern M2C_UNK data_020c3750;

void *func_02074ea4(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3750;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 4), 1);
    var_r4 = 0;
    do {
        func_0202918c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 8));
        var_r4 += 1;
    } while (var_r4 < 4);
    func_02029180(arg0);
    return arg0;
}
