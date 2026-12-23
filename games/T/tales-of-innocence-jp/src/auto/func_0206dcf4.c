/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018a38();                         /* extern */
M2C_UNK func_02018a48();                         /* extern */
M2C_UNK func_02018a78();                    /* extern */
M2C_UNK func_0201e41c();               /* extern */

void func_0206dcf4(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_0201e41c(M2C_FIELD(var_r5, s32 *, 4), 0x80, 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 <= 0xE);
    func_02018a38(M2C_FIELD(arg0, s32 *, 0x3C));
    func_02018a78(M2C_FIELD(arg0, s32 *, 0x3C), 0x1F);
    func_02018a48(M2C_FIELD(arg0, s32 *, 0x3C));
    func_02018a38(M2C_FIELD(arg0, s32 *, 0x40));
    func_02018a78(M2C_FIELD(arg0, s32 *, 0x40), 8);
    func_02018a48(M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
