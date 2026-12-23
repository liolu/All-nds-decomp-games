/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_02034574();               /* extern */
M2C_UNK func_020360f0();          /* extern */
M2C_UNK func_02038614();                         /* extern */

void func_0203d9b8(void *arg0) {
    s32 var_r4;
    void *var_r5;

    func_02038614(M2C_FIELD(arg0, s32 *, 4));
    func_02038614(M2C_FIELD(arg0, s32 *, 8));
    func_02034574(M2C_FIELD(arg0, s32 *, 0x24), 0x80, 1);
    func_02034574(M2C_FIELD(arg0, s32 *, 0x28), 0x80, 1);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_0201e41c(M2C_FIELD(var_r5, s32 *, 0xC), 0x80, 1);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6);
    func_020360f0(M2C_FIELD(arg0, s32 *, 0), 8, 4, 0x15);
}
