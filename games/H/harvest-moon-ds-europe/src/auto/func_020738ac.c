#include "m2c.h"

M2C_UNK func_0206c6e8(s32, s32);                    /* extern */
M2C_UNK func_020af784(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020afb14(M2C_UNK *, s32);              /* extern */
M2C_UNK func_020b00ec(s32);                         /* extern */
s32 func_020bbee4(s32);                             /* extern */
M2C_UNK func_020bbf14(s32);                         /* extern */
u32 func_020bbf78(M2C_UNK);                         /* extern */
M2C_UNK func_020bbfb0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020e7e48(M2C_UNK);                     /* extern */
M2C_UNK func_02122600(M2C_UNK);                     /* extern */
M2C_UNK func_02127e84(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_020738ac(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK sp24;
    M2C_UNK sp20;
    M2C_UNK sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    s32 var_r6;

    var_r6 = 1;
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        var_r6 = 0;
    }
    func_020b00ec(0 - M2C_FIELD(arg2, s32 *, 0x10));
    func_0206c6e8(arg0 + 0x25A4, M2C_FIELD(arg2, s32 *, 0x14));
    if (var_r6 != 0) {
        func_020bbfb0(0xD, 1);
        if (func_020bbee4(0x759) == 0) {
            if (func_020bbf78(0xD) >= 0xAU) {
                func_020bbf14(0x759);
                func_020af784(&sp24, 3);
                func_020afb14(&sp24, 0x9C4);
            }
        } else if (func_020bbee4(0x75A) == 0) {
            if (func_020bbf78(0xD) >= 0x14U) {
                func_020bbf14(0x75A);
                func_020af784(&sp20, 3);
                func_020afb14(&sp20, 0x9C4);
            }
        } else if (func_020bbee4(0x75B) == 0) {
            if (func_020bbf78(0xD) >= 0x1EU) {
                func_020bbf14(0x75B);
                func_020af784(&sp1C, 3);
                func_020afb14(&sp1C, 0x9C4);
            }
        } else if (func_020bbee4(0x75C) == 0) {
            if (func_020bbf78(0xD) >= 0x28U) {
                func_020bbf14(0x75C);
                func_020af784(&sp18, 3);
                func_020afb14(&sp18, 0x9C4);
            }
        } else if ((func_020bbee4(0x75D) == 0) && (func_020bbf78(0xD) >= 0x32U)) {
            func_020bbf14(0x75D);
            func_020af784(&sp14, 3);
            func_020afb14(&sp14, 0x9C4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x25BC) = 0;
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        func_02122600(1);
        func_020e7e48(0);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 1) {
        func_02122600(1);
        func_020e7e48(-0x1E);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        func_02122600(0);
        func_020e7e48(-0x1E);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 3) {
        func_02122600(1);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 4) {
        func_02122600(1);
        func_020e7e48(-0x16);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 5) {
        func_02122600(1);
        func_020e7e48(-0x19);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 6) {
        func_02122600(2);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 7) {
        func_02122600(1);
        func_020e7e48(-0xF);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 8) {
        func_02122600(3);
        func_020e7e48(-0x19);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 9) {
        func_02122600(1);
        func_020e7e48(-0x15);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 0xA) {
        func_02122600(2);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 0xB) {
        func_02122600(1);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 0xC) {
        func_02122600(1);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 0xD) {
        func_02122600(1);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) != 0xE) {
        return;
    }
    func_02122600(1);
    func_020e7e48(-0x14);
    func_02127e84(arg1 + 8, 0x3A2, 0, 0, 0, 0, 0, 0, 0);
}
