/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fc4();                                /* extern */
s32 func_02013fd0();                                /* extern */
M2C_UNK func_0201e47c();                            /* extern */
M2C_UNK func_02034670();       /* extern */
M2C_UNK func_02034abc();                 /* extern */
M2C_UNK func_02034d1c();                    /* extern */

void func_020345d0(void *arg0) {
    s32 var_r4;
    void *var_r5;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_02011b48();
        func_02011b74();
        func_02034abc(func_02013fc4(), arg0);
    } else {
        func_02011b48();
        func_02011b74();
        func_02034abc(func_02013fd0(), arg0);
    }
    var_r4 = 0x17;
    var_r5 = arg0 + 0x5C;
    do {
        if (M2C_FIELD(var_r5, s32 *, 4) != 0) {
            func_0201e47c();
            M2C_FIELD(var_r5, s32 *, 4) = 0;
        }
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_02011b48();
        func_02011b74();
        func_02034d1c(func_02013fc4(), M2C_FIELD(arg0, s32 *, 0xDC));
    } else {
        func_02011b48();
        func_02011b74();
        func_02034d1c(func_02013fd0(), M2C_FIELD(arg0, s32 *, 0xDC));
    }
    func_02034670(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0));
}
