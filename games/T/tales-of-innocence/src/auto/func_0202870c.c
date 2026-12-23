/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02018e4c();                                /* extern */
M2C_UNK func_0201a968();                    /* extern */
M2C_UNK func_0201b6d0();               /* extern */
s32 func_0201b80c();                        /* extern */
s32 func_0202881c();                /* extern */
M2C_UNK func_02028ac0();            /* extern */
M2C_UNK func_02036490();               /* extern */
M2C_UNK func_020366b4();                         /* extern */
M2C_UNK func_0203675c();                         /* extern */
M2C_UNK func_020367d8();               /* extern */
M2C_UNK func_020369e0();                         /* extern */
s32 func_02036a68();                             /* extern */
M2C_UNK func_0205ba88();                            /* extern */

void func_0202870c(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;

    if (M2C_FIELD(arg0, s32 *, 0x66C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x66C) = 0;
        return;
    }
    if (arg1 == 0x6C) {
        func_0201b6d0(func_02018e4c() + 0xF54, arg1, -1);
        func_0201a968(func_02018e4c(), 1);
        return;
    }
    if ((M2C_FIELD(arg2, s32 *, 0) == 2) && (M2C_FIELD(arg2, s32 *, 0x18) != 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02011b48();
    func_02011b8c();
    func_02014850(func_02014720(), 1, 2);
    func_02036490(M2C_FIELD(arg0, s32 *, 0xAD4), 0, 7);
    func_0203675c(M2C_FIELD(arg0, s32 *, 0xAD4));
    func_020367d8(M2C_FIELD(arg0, s32 *, 0xAD4), 0, var_r4);
loop_9:
    temp_r0 = func_02036a68(M2C_FIELD(arg0, s32 *, 0xAD4));
    if (temp_r0 >= 0) {
        if (func_0202881c(arg0, temp_r0, arg1) != 0) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 0xB);
            func_02028ac0(arg0, temp_r0, arg1);
        } else {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 4);
        }
    }
    if ((temp_r0 >= 0) && (func_0201b80c(func_02018e4c() + 0xF54, arg1) > 0)) {
        goto loop_9;
    }
    if (temp_r0 >= 0) {
        var_r4_2 = 0;
        do {
            func_0205ba88();
            var_r4_2 += 1;
        } while (var_r4_2 < 8);
    }
    func_020369e0(M2C_FIELD(arg0, s32 *, 0xAD4));
    func_020366b4(M2C_FIELD(arg0, s32 *, 0xAD4));
}
