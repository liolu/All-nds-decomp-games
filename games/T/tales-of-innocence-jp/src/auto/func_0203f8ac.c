/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0201ecc0();                         /* extern */
M2C_UNK func_0201ed78();     /* extern */
M2C_UNK func_020360f0();       /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_02038d60();                         /* extern */
M2C_UNK func_02038eb8();                         /* extern */

void func_0203f8ac(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    void *var_r5;

    func_0201e47c(M2C_FIELD(arg0, s32 *, 0x6F8));
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x6F4));
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x6F0));
    M2C_FIELD(arg0, s32 *, 0x6F0) = 0;
    func_02038d60(M2C_FIELD(arg0, s32 *, 0x6EC));
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    func_02038eb8(M2C_FIELD(arg0, s32 *, 0x6E4));
    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 1, 2, 0x1E, 0x15);
    func_0201ecc0(temp_r0);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r0_2 = M2C_FIELD(var_r5, s32 *, 0x6C8);
        if (temp_r0_2 != 0) {
            func_0201e41c(temp_r0_2, 0x80, 1);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7);
    func_020360f0(arg0, 0x10, 8, 0x14);
}
