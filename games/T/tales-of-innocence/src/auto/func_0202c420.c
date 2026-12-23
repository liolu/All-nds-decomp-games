/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0202c5b4();                      /* extern */
M2C_UNK func_02033910();                         /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_0205cf18();                         /* extern */

void func_0202c420(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    func_0205cf18(var_r5 + 0x684);
    func_0201e47c(M2C_FIELD(var_r5, s32 *, 0x680));
    M2C_FIELD(var_r5, s32 *, 0x680) = 0;
    func_02038614(M2C_FIELD(var_r5, s32 *, 0x67C));
    M2C_FIELD(var_r5, s32 *, 0x67C) = 0;
    func_02038614(M2C_FIELD(var_r5, s32 *, 0x678));
    M2C_FIELD(var_r5, s32 *, 0x678) = 0;
    func_0202c5b4(var_r5);
    var_r4 = 0;
    do {
        func_02033910(M2C_FIELD(var_r5, s32 *, 0x624));
        M2C_FIELD(var_r5, s32 *, 0x624) = 0;
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6);
}
