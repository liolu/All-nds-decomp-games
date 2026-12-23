/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
M2C_UNK func_02018a38();                         /* extern */
M2C_UNK func_02018a48();                         /* extern */
M2C_UNK func_02018a78();                    /* extern */
M2C_UNK func_0201e41c();               /* extern */

void func_02035e4c(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r0 = M2C_FIELD(var_r5, s32 *, 0x604);
        if (temp_r0 != 0) {
            func_0201e41c(temp_r0, 0x80, 1);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0x12);
    if (M2C_FIELD(arg0, s32 *, 0x684) != 0) {
        func_02011b48();
        func_02011d10(func_02011b80(), 0xA, M2C_FIELD(arg0, s32 *, 0), 0, 0x600);
        return;
    }
    func_02018a38(M2C_FIELD(arg0, s32 *, 0x688));
    func_02018a78(M2C_FIELD(arg0, s32 *, 0x688), 0);
    func_02018a48(M2C_FIELD(arg0, s32 *, 0x688));
}
