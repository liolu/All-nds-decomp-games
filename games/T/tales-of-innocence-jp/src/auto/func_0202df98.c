/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f42c();                         /* extern */
M2C_UNK func_02033910();                         /* extern */
M2C_UNK func_0205ba88();                            /* extern */
M2C_UNK func_0205cf18();                         /* extern */

void func_0202df98(s32 arg0) {
    s32 sp0;
    s32 var_r4;
    void *var_r5;

    sp0    = arg0;
    var_r4 = 5;
    var_r5 = arg0 + 0x14;
    do {
        func_02033910(M2C_FIELD(var_r5, s32 *, 0x624));
        M2C_FIELD(var_r5, s32 *, 0x624) = 0;
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    func_0205cf18(sp0 + 0x63C);
    func_0201f42c(sp0);
    func_0205ba88();
}
