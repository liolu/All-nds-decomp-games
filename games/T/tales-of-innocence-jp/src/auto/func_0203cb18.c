/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
M2C_UNK func_02013fb8();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02018e4c();                                /* extern */
s32 func_0201a058();                        /* extern */
M2C_UNK func_0201d948();               /* extern */
s32 func_0201d950();                        /* extern */
M2C_UNK func_0201ecc0();                            /* extern */
M2C_UNK func_0203cff4();                         /* extern */

void func_0203cb18(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x65C) != 0) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 4);
        return;
    }
    temp_r0 = func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x660));
    if (func_0201d950(temp_r0, M2C_FIELD(arg0, s32 *, 0x664)) != 0) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 3);
        func_0201d948(temp_r0, M2C_FIELD(arg0, s32 *, 0x664), 0);
        func_0203cff4(M2C_FIELD(arg0, s32 *, 0x660));
        func_02011b48();
        func_02011b74();
        func_02013fb8();
        func_0201ecc0();
        return;
    }
    func_02011b48();
    func_02011b8c();
    func_02014850(func_02014720(), 1, 4);
}
