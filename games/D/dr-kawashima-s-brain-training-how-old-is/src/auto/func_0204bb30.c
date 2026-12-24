/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204e000();
s32 func_0207cf04();
void func_0207c878();
void func_0204ffc0();
void func_0205b7b8();
s32 func_0200302c();
s32 func_02007618();
void func_02067854();
void func_02069488();
void func_020693d8();
void func_0206930c();
void func_0206a7bc();
void func_02003364();
M2C_UNK func_0204d394();            /* extern */
s32 func_020516e4();                         /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020ce5c4;
extern M2C_UNK data_020ce5f0;
extern M2C_UNK data_020ce610;
extern M2C_UNK data_020ce63c;
extern M2C_UNK data_020ce658;
extern M2C_UNK data_020ce684;
extern M2C_UNK data_020ce6b0;
extern M2C_UNK data_020ce6d8;
extern M2C_UNK data_020ce700;
extern M2C_UNK data_020ce72c;
extern M2C_UNK data_020ce758;
extern M2C_UNK data_020ce780;
extern M2C_UNK data_020ce7a8;
extern M2C_UNK data_020ce7c4;
extern s32 data_020dda00;
extern s32 data_020dda44;
extern M2C_UNK func_02003f6c;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d6bc;
extern M2C_UNK func_0204d720;
extern M2C_UNK func_0204d780;

s32 func_0204bb30(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_0204e000(3, arg1);
    if (data_020dda44 == 0x8A) {
        var_r0 = func_020516e4(0x860);
        if (var_r0 != 0) {
            var_r0 = func_0207cf04(var_r0, data_020dda00, 0xF0, 5, 2, 1, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x7A4) = var_r0;
        M2C_FIELD(arg0, s32 *, 0x20)  = 9;
        M2C_FIELD(arg0, s32 *, 0x28)  = 2;
    } else if (data_020dda44 == 0x8B) {
        var_r0_2 = func_020516e4(0x860);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0207cf04(var_r0_2, data_020dda00, 0xF1, 5, 3, 1, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x7A4) = var_r0_2;
        M2C_FIELD(arg0, s32 *, 0x20)  = 8;
        M2C_FIELD(arg0, s32 *, 0x28)  = 0xC;
    } else if (data_020dda44 == 0x8C) {
        var_r0_3 = func_020516e4(0x860);
        if (var_r0_3 != 0) {
            var_r0_3 = func_0207cf04(var_r0_3, data_020dda00, 0xF2, 5, 4, 1, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x7A4) = var_r0_3;
        M2C_FIELD(arg0, s32 *, 0x20)  = 0xA;
        M2C_FIELD(arg0, s32 *, 0x28)  = 0x15;
    }
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x7A4));
    temp_r2             = *(s32 *) 0x04001000;
    temp_r1             = temp_r2 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204ffc0(0, temp_r1, temp_r2, 0x04001000);
    func_0205b7b8(&func_0204d6bc, 0, &func_02003f6c, 0, 0, 2, &func_020046d0, data_020dda00, 0);
    func_02067760(&data_020ce5c4, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020ce5f0, -1), &func_020044ac, 0, 0x7000, 0x1000);
    func_02067760(&data_020ce610, &func_02004610, 0, 0, 0);
    func_02067760(&data_020ce63c, &func_02004610, 0x1A0, 0x1A0, 0x40);
    func_02067760(&data_020ce658, &func_0200402c, 0, 0, 0);
    func_02067760(&data_020ce684, &func_0204d720, 0, 0, 0);
    func_02007618(data_020cb184, func_0200302c(), 0, 0x4000);
    func_02067760(func_0206763c(&data_020ce6b0, -1), &func_020040ec, 0, 0, 0);
    func_02067760(func_0206763c(&data_020ce6d8, -1), &func_0204d780, 0, 0, 0);
    func_0204d394(0, 4);
    func_02067760(&data_020ce700, &func_020046d0, 0, 0, 0);
    func_02067854(&data_020ce72c, 0, arg0 + 0x30, 0xC0);
    *(s16 *) 0x05000400 = 0x7FFF;
    func_02069488(arg0 + 0xF4);
    func_020693d8(arg0 + 0xF4, 1, 0, &data_020ce758, &data_020ce780);
    func_020693d8(arg0 + 0xF4, 1, 1, &data_020ce7a8, &data_020ce7c4);
    func_0206930c(arg0 + 0xF4, 1, 1, 0x380);
    func_0206acf4(arg0 + 0x384);
    func_0206a7bc(arg0 + 0x384, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x384, 1, 0, 0xE0, 0x80, 0x20, 0x40);
    M2C_FIELD(arg0, s32 *, 0x798) = 0xCF3;
    M2C_FIELD(arg0, s32 *, 0x794) = 1;
    func_0206a7bc(arg0 + 0x384, 2, 0, 0, 0, 0xDF, 0xBF);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    if (data_020dda44 == 0x8A) {
        M2C_FIELD(arg0, s32 *, 0x1C) = -1;
        M2C_FIELD(arg0, s32 *, 0x24) = -1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 1;
    }
    func_02003364(0x04001050, 1, 0x1E, 0xE, 2);
    temp_r0                 = (*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1600;
    *(M2C_UNK *) 0x04001000 = temp_r0;
    return temp_r0;
}
