#include "m2c.h"

M2C_UNK func_ov123_020caad0(M2C_UNK, void *);       /* extern */
s16 func_ov123_020caaf0(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020cab2c(M2C_UNK, M2C_UNK);      /* extern */

void func_ov123_020cb5d8(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s16 *, 4) = func_ov123_020caaf0(arg1);
    func_ov123_020cab2c(arg1, 2);
    var_r5 = arg0 + 8;
    var_r4 = 0;
    do {
        func_ov123_020caad0(arg1, var_r5);
        var_r4 += 1;
        var_r5 += 0x28;
    } while (var_r4 < 5);
}
