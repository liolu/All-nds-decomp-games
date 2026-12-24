/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
void func_02068348();
void func_0205593c();
s32 func_02068250();
void func_0206a7bc();
s32 func_0206ab54();
void func_0207c67c();
void func_0206a764();
void func_02068548();
void func_02067760();
s32 _ZN13TownPartyDraw6getMaxEii();
void func_02068300();
void func_020690ac();
void func_020559b4();
s32 func_02051660();
s32 func_02055674();
s32 func_02007bb8();
void func_02051644();
s32 func_02002ed8();
s32 func_020075a4();
s32 func_02002fd8();
M2C_UNK func_0203648c();                         /* extern */
s32 func_020516a0();                         /* extern */
M2C_UNK func_020558ac(); /* extern */
M2C_UNK func_02055b48();                     /* extern */
M2C_UNK func_02055bac();                     /* extern */
s32 func_0206aa6c();                             /* extern */
M2C_UNK func_0207c708();                      /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020cc3a4;
extern s32 data_020da790;
extern M2C_UNK data_020da7ec;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda44;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;
extern M2C_UNK data_020ddacc;
extern M2C_UNK data_020ddad4;
extern M2C_UNK func_0204d780;

s32 func_020365f8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r1;
    void *temp_r0_3;

    temp_r4_2 = func_0206ac3c(arg0 + 0x290);
    if (M2C_FIELD(arg0, void **, 0x6D8) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6D8), s32 *, 0x708) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x6A8) = var_r0;
    }
    func_0203648c(arg0);
    func_0207c708(M2C_FIELD(arg0, void **, 0x6D8));
    if (M2C_FIELD(arg0, s32 *, 0x6E0) != 0) {
        func_02068348(M2C_FIELD(arg0, s32 *, 0x6DC));
        func_0205593c(M2C_FIELD(arg0, s32 *, 0x6E0));
        if ((M2C_FIELD(&data_020ddacc, u16 *, 4) == 0) && (M2C_FIELD(&data_020ddad4, u16 *, 4) != 0)) {
            func_020558ac(M2C_FIELD(arg0, s32 *, 0x6E0), func_02068250(M2C_FIELD(arg0, s32 *, 0x6DC)), 0x100, 0xC0,
                          M2C_FIELD(arg0, s32 *, 0x6E4), 0xA0, 0x78);
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x6B4);
    switch (temp_r0_2) {                            /* irregular */
        case 0x0:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = data_020dda54;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x6B4) = 0x64;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    func_0206a7bc(arg0 + 0x290, 2, 0, 0xE0, 0x80, 0x20, 0x40);
                    M2C_FIELD(arg0, s32 *, 0x6A4) = 0xCF3;
                    M2C_FIELD(arg0, s32 *, 0x6A0) = 2;
                }
            }
            break;
        case 0x64:
            if ((func_0206ab54(arg0 + 0x290) != 0) && (temp_r4_2 == 2)) {
                temp_r0_3 = M2C_FIELD(arg0, void **, 0x6D8);
                if (M2C_FIELD(temp_r0_3, s32 *, 0x708) == 1) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                if (var_r1 != 0) {
                    func_0207c67c(temp_r0_3, var_r1);
                    M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r4_2;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0x14;
                    func_02055b48(0x13);
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6D8), s32 *, 0x708) == 4) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            if (var_r0_3 != 0) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
                M2C_FIELD(arg0, s32 *, 0x6D4) = 1;
                func_0206a764(arg0 + 0x290, 2);
                func_02068548(M2C_FIELD(arg0, s32 *, 0x6DC), 0x68, 8, 0x40, 0xB0);
                if (data_020da790 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x6D0) = 1;
                    func_0206a7bc(arg0 + 0x290, 2, 0, 0xE0, 0x80, 0x20, 0x40);
                    M2C_FIELD(arg0, s32 *, 0x6A4) = 0xCF3;
                    M2C_FIELD(arg0, s32 *, 0x6A0) = 2;
                    data_020da790                 = 0;
                }
                M2C_FIELD(arg0, s32 *, 0x6B4) = 1;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                func_02067760(&data_020cc3a4, &func_0204d780, 0, 0, 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x6C0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
            }
            M2C_FIELD(arg0, s32 *, 0x6C0) = _ZN13TownPartyDraw6getMaxEii(M2C_FIELD(arg0, s32 *, 0x6C0) - 1, 0);
            break;
        case 0x1:
            if ((func_0206aa6c(arg0 + 0x290) != 0) && (temp_r4_2 == 0)) {
                M2C_FIELD(arg0, s32 *, 0x6D0) = 1;
                func_0206a7bc(arg0 + 0x290, 2, 0, 0xE0, 0x80, 0x20, 0x40);
            }
            if (func_0206ab54(arg0 + 0x290) != 0) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r4_2;
                M2C_FIELD(arg0, s32 *, 0x6CC) = 1;
                if (temp_r4_2 == 1) {
                    M2C_FIELD(arg0, s32 *, 0x6B4) = 4;
                    func_02068300(M2C_FIELD(arg0, s32 *, 0x6DC), 0);
                    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
                    func_0206a764(arg0 + 0x290, 2);
                    func_02055bac(0x16);
                } else if (temp_r4_2 == 2) {
                    M2C_FIELD(arg0, s32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                    if (data_020dda44 == 0x3A) {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x3C;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x3D;
                    }
                    func_02055bac(0x11);
                }
            }
            break;
        case 0x2:
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x6CC);
            if (temp_r4_2 != -1) {
                var_r0_4 = 1;
            } else {
                var_r0_4 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x6CC) = var_r0_4;
            if (temp_r1_2 != M2C_FIELD(arg0, s32 *, 0x6CC)) {
                func_020690ac(arg0, 1, 0);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, s32 *, 0x6B4) += 1;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 0x3:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x6E0);
                if (temp_r4_3 != 0) {
                    func_020559b4(temp_r4_3);
                    func_02051660(temp_r4_3);
                }
                M2C_FIELD(arg0, s32 *, 0x6E0) = 0;
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_5 = 1;
                } else {
                    var_r0_5 = 0;
                }
                if (var_r0_5 != 0) {
                    temp_r5   = func_020516a0(0x6000);
                    temp_r0_4 = func_02055674(func_02068250(M2C_FIELD(arg0, s32 *, 0x6DC)), temp_r5, 0x6000, 0x6FB);
                    if (temp_r0_4 < 0x6FC) {
                        func_02007bb8(temp_r5, *M2C_FIELD(&data_020da7ec, s32 **, 0x10), temp_r0_4);
                        M2C_FIELD(*M2C_FIELD(&data_020da7ec, s32 **, 0x10), s16 *, 0x6FC) = (s16) temp_r0_4;
                        data_020da790                                                     = 1;
                    }
                    func_02051644(temp_r5);
                    data_020dd9c8 = M2C_FIELD(arg0, s32 *, 0x6C8);
                }
            }
            break;
        case 0x4:
            temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x6CC);
            if (temp_r4_2 != -1) {
                var_r0_6 = 1;
            } else {
                var_r0_6 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x6CC) = var_r0_6;
            if (temp_r1_3 != M2C_FIELD(arg0, s32 *, 0x6CC)) {
                M2C_FIELD(arg0, s32 *, 0x6B4) = 1;
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r4_2;
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6E0);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_020075a4(data_020cb184, M2C_FIELD(arg0, s32 *, 0x6E4), func_02002ed8(), 0x6000);
    temp_r4 = func_02068250(M2C_FIELD(arg0, s32 *, 0x6DC));
    return func_020075a4(data_020cb184, temp_r4, func_02002fd8(), 0x6000);
}
