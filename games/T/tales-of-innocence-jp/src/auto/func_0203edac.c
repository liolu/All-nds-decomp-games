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
M2C_UNK func_0203e6bc();                      /* extern */
M2C_UNK func_0203f3f8();                         /* extern */

s32 func_0203edac(void *arg0) {
    s32 var_r4;

    var_r4 = -1;
    func_02011b48();
    func_02011b8c();
    func_02014850(func_02014720(), 1, 3);
    if (M2C_FIELD(arg0, s32 *, 0x700) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x71C);
    } else {
        M2C_FIELD(arg0, s32 *, 0x700) = 1;
        M2C_FIELD(arg0, s32 *, 0x718) = 0;
        M2C_FIELD(arg0, s32 *, 0x710) = (s32) M2C_FIELD(arg0, s32 *, 0x718);
        func_02038d60(M2C_FIELD(arg0, s32 *, 0x6E0));
        func_0203e6bc(arg0);
        func_02038614(M2C_FIELD(arg0, s32 *, 0x6E8));
        func_02038614(M2C_FIELD(arg0, s32 *, 0x6EC));
        func_0201e41c(M2C_FIELD(arg0, s32 *, 0x6F0), 0x80, 1);
        func_0203f3f8(M2C_FIELD(arg0, s32 *, 0x71C));
        func_02011b48();
        func_02011b74();
        func_02013fb8();
        func_0201ecc0();
    }
    return var_r4;
}
