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
s32 func_0201d828();                        /* extern */
M2C_UNK func_0201e404();               /* extern */
M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_0201ecc0();                            /* extern */
M2C_UNK func_02038604();                         /* extern */
M2C_UNK func_02038d3c();                         /* extern */
M2C_UNK func_0203fa98();                      /* extern */
M2C_UNK func_020409a0();                         /* extern */

s32 func_02040094(void *arg0) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;
    s32 var_r7;

    sp0 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x8A0) != 0) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 1);
        M2C_FIELD(arg0, s32 *, 0x8A0) = 0;
        M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
        M2C_FIELD(arg0, s32 *, 0x8A8) = (s32) M2C_FIELD(arg0, s32 *, 0x8B0);
        func_02038d3c(M2C_FIELD(arg0, s32 *, 0x6EC));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x890) > 5) {
            func_02038604(M2C_FIELD(arg0, s32 *, 0x6F4));
            func_0201e404(M2C_FIELD(arg0, s32 *, 0x6F8), 0xE8, 0x50);
            func_0201e41c(M2C_FIELD(arg0, s32 *, 0x6F8), 0x80, 0);
        }
        func_0203fa98(arg0);
        func_020409a0(M2C_FIELD(arg0, s32 *, 0x72C));
        func_02011b48();
        func_02011b74();
        func_02013fb8();
        func_0201ecc0();
    } else {
        temp_r6 = func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x6FC));
        var_r7  = 0;
        var_r5  = 0;
        temp_r4 = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x8A8) + M2C_FIELD(arg0, s32 *, 0x8B0)) * 4)), s32 *, 0x72C);
    loop_5:
        if (temp_r4 == func_0201d828(temp_r6, var_r5)) {
            var_r7 = 1;
        } else {
            var_r5 += 1;
            if (var_r5 < 5) {
                goto loop_5;
            }
        }
        if ((temp_r4 == 0) || (var_r7 != 0)) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 4);
        } else {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 1);
            sp0 = 0;
        }
    }
    return sp0;
}
