/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
s32 func_02069540();
s32 func_0206ab54();
s32 func_02055bac();
s32 func_02055af8();
void func_0207c67c();
void func_02055b48();
void func_020342a4();
void func_020690ac();
M2C_UNK func_020343e0();                      /* extern */
M2C_UNK func_0207c708();                      /* extern */
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_02034784(void *arg0) {
    s32 temp_r1_2;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r2;
    u32 temp_r0;
    void *temp_r0_2;

    temp_r4 = func_0206ac3c(arg0 + 0x290);
    if (M2C_FIELD(arg0, void **, 0x6D4) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6D4), s32 *, 0x708) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x6A8) = var_r0;
    }
    func_020343e0(arg0);
    func_0207c708(M2C_FIELD(arg0, void **, 0x6D4));
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r0) {
        default:
            break;
        case 0:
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
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x6C0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
            }
            M2C_FIELD(arg0, s32 *, 0x6C0) = func_02069540(M2C_FIELD(arg0, s32 *, 0x6C0), 0, 1);
            if (func_0206ab54(arg0 + 0x290) != 0) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r4;
                var_r2                        = 1;
                M2C_FIELD(arg0, s32 *, 0x6CC) = 1;
                if (temp_r4 == 0) {
                    temp_r0_2 = M2C_FIELD(arg0, void **, 0x6D4);
                    if (M2C_FIELD(temp_r0_2, s32 *, 0x708) != 4) {
                        var_r2 = 0;
                    }
                    if (var_r2 != 0) {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0xE;
                        func_02055bac(0x11);
                        func_02055af8(0x28);
                        M2C_FIELD(arg0, s32 *, 0x6D0) = 1;
                        M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                        M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                    } else {
                        func_0207c67c(temp_r0_2);
                        func_02055b48(0x13);
                        M2C_FIELD(arg0, s32 *, 0x6C0) = 0x14;
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x6C8) = 0x3B;
                    func_02055b48(0);
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x6D0) != 0) {
                func_020342a4(arg0);
                M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
            }
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x6CC);
            if (temp_r4 != -1) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x6CC) = var_r0_3;
            if (temp_r1_2 != M2C_FIELD(arg0, s32 *, 0x6CC)) {
                func_020690ac(arg0, 1, 0);
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_4 = 1;
                } else {
                    var_r0_4 = 0;
                }
                if (var_r0_4 != 0) {
                    data_020dd9c8 = M2C_FIELD(arg0, s32 *, 0x6C8);
                }
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
