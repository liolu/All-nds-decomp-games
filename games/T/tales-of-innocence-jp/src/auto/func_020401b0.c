/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
M2C_UNK func_02013fb8();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_0201ecc0();                            /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_02038d60();                         /* extern */
M2C_UNK func_0203fa98();                      /* extern */
M2C_UNK func_020409a0();                         /* extern */

s32 func_020401b0(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    func_02011b48();
    func_02011b8c();
    func_02014850(func_02014720(), 1, 3);
    if (M2C_FIELD(arg0, s32 *, 0x8A0) != 0) {
        var_r4 = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x8A0) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x8B0) == 0) {
            func_0203fa98(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
        M2C_FIELD(arg0, s32 *, 0x8A8) = (s32) M2C_FIELD(arg0, s32 *, 0x8B0);
        func_02038d60(M2C_FIELD(arg0, s32 *, 0x6EC));
        func_02038614(M2C_FIELD(arg0, s32 *, 0x6F0));
        func_02038614(M2C_FIELD(arg0, s32 *, 0x6F4));
        func_0201e41c(M2C_FIELD(arg0, s32 *, 0x6F8), 0x80, 1);
        func_020409a0(M2C_FIELD(arg0, s32 *, 0x728));
        func_02011b48();
        func_02011b74();
        func_02013fb8();
        func_0201ecc0();
    }
    return var_r4;
}
