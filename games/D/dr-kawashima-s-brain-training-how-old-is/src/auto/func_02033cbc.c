/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();
s32 func_0207cf04();
void func_0205b7b8();
void func_0207c878();
void func_0204ffc0();
void func_02067760();
s32 func_0206763c();
void func_02069488();
void func_020693d8();
void func_0206930c();
void func_0206acf4();
void func_0206a7bc();
s32 func_0208f510();
s32 func_02055bac();
extern M2C_UNK data_020cc0e8;
extern M2C_UNK data_020cc10c;
extern M2C_UNK data_020cc130;
extern M2C_UNK data_020cc150;
extern M2C_UNK data_020cc16c;
extern M2C_UNK data_020cc188;
extern M2C_UNK data_020cc1a8;
extern M2C_UNK data_020cc1c8;
extern M2C_UNK data_020cc1e4;
extern u8 data_020dd96c;
extern s32 data_020dd9fc;
extern s32 data_020dda00;
extern s32 data_020dda44;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d780;

void func_02033cbc(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    switch (data_020dda00) {                        /* irregular */
        case 0:
            if (data_020dda44 == 0x4C) {
                var_r0 = func_020516e4(0x860);
                if (var_r0 != 0) {
                    var_r0 = func_0207cf04(var_r0, data_020dda00, 3, 4, 6, 1, 0, 1, 0);
                }
                M2C_FIELD(arg0, s32 *, 0x6E0) = var_r0;
                func_0205b7b8(&func_0204d780, 0, &func_020040ec, 0, 0, 0, &func_020046d0, data_020dda00, 0);
            } else {
                var_r0_2 = func_020516e4(0x860);
                if (var_r0_2 != 0) {
                    var_r0_2 = func_0207cf04(var_r0_2, data_020dda00, 3, 0, 4, 1, 0, 1, 0);
                }
                M2C_FIELD(arg0, s32 *, 0x6E0) = var_r0_2;
                func_0205b7b8(&func_0204d780, 0, &func_020040ec, 0, 0, 2, &func_020046d0, data_020dda00, 0);
            }
            break;
        case 1:
            if (data_020dd9fc == 9) {
                var_r0_3 = func_020516e4(0x860);
                if (var_r0_3 != 0) {
                    var_r0_3 = func_0207cf04(var_r0_3, data_020dda00, 3, 3, 0, 1, 0, 1, 0);
                }
                M2C_FIELD(arg0, s32 *, 0x6E0) = var_r0_3;
            } else {
                var_r0_4 = func_020516e4(0x860);
                if (var_r0_4 != 0) {
                    var_r0_4 = func_0207cf04(var_r0_4, data_020dda00, 3, 5, 1, 1, 0, 1, 0);
                }
                M2C_FIELD(arg0, s32 *, 0x6E0) = var_r0_4;
            }
            func_0205b7b8(&func_0204d780, 0, &func_020040ec, 0, 0, 0, &func_020046d0, data_020dda00, 0);
            break;
        case 2:
            var_r0_5 = func_020516e4(0x860);
            if (var_r0_5 != 0) {
                var_r0_5 = func_0207cf04(var_r0_5, data_020dda00, 3, 3, 4, 1, 0, 1, 0);
            }
            M2C_FIELD(arg0, s32 *, 0x6E0) = var_r0_5;
            func_0205b7b8(&func_0204d780, 0, &func_020040ec, 0, 0, 3, &func_020046d0, data_020dda00, 0);
            break;
    }
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6E0));
    temp_r2             = *(s32 *) 0x04001000;
    temp_r1             = temp_r2 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204ffc0(0, temp_r1, temp_r2);
    func_02067760(&data_020cc0e8, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cc10c, -1), &func_020044ac, 0, 0x2000, 0);
    func_02067760(func_0206763c(&data_020cc130, -1), &func_020044ac, 0, 0x7000, 0x1000);
    func_02067760(&data_020cc150, &func_02004610, 0, 0, 0);
    func_02067760(&data_020cc16c, &func_02004610, 0x1A0, 0x1A0, 0x40);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cc188, &data_020cc1a8);
    func_020693d8(arg0, 1, 1, &data_020cc1c8, &data_020cc1e4);
    func_0206930c(arg0, 1, 1, 0x380);
    func_0206acf4(arg0 + 0x290);
    if (data_020dda00 != 2) {
        func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    }
    func_0206a7bc(arg0 + 0x290, 1, 1, 0x78, 0x30, 0x28, 0x2C);
    func_0206a7bc(arg0 + 0x290, 2, 1, 0x78, 0x90, 0x28, 0x2C);
    func_0206a7bc(arg0 + 0x290, 0x64, 0, 0xE0, 0x80, 0x20, 0x40);
    M2C_FIELD(arg0, s32 *, 0x6A4) = 0xCF3;
    M2C_FIELD(arg0, s32 *, 0x6A0) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E4) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E6) = 8;
    M2C_FIELD(arg0, s32 *, 0x6D0) = (s32) data_020dd96c;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    if (data_020dda00 == 2) {
        M2C_FIELD(arg0, s32 *, 0x6B4) = -1;
    }
    if ((data_020dda00 == 2) && (func_0208f510(5) == 0)) {
        func_02055bac(5);
    }
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1100);
}
