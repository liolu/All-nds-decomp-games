/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207cf04();
void func_0207c878();
void func_0204ffc0();
void func_0205b7b8();
void func_02069488();
void func_020693d8();
void func_0206930c();
void func_0206a7bc();
s32 func_0202f774();
s32 func_020516e4();                         /* extern */
M2C_UNK func_02055bac();                     /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */
s32 func_0208f510();                         /* extern */
extern M2C_UNK data_020cd138;
extern M2C_UNK data_020cd15c;
extern M2C_UNK data_020cd184;
extern M2C_UNK data_020cd1a4;
extern M2C_UNK data_020cd1c4;
extern M2C_UNK data_020cd1e0;
extern M2C_UNK data_020cd204;
extern M2C_UNK data_020cd228;
extern M2C_UNK data_020cd244;
extern s32 data_020da774;
extern s32 data_020dda00;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d720;

s32 func_0203d4f8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;

    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        var_r0 = func_0207cf04(var_r0, data_020dda00, 0xC4, 4, 0, 1, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6CC) = var_r0;
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6CC));
    temp_r2             = *(s32 *) 0x04001000;
    temp_r1             = temp_r2 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204ffc0(0, temp_r1, temp_r2, 0x04001000);
    func_0205b7b8(&func_0204d720, 0, &func_0200402c, 0, 0, 0, &func_020046d0, data_020dda00, 0);
    func_02067760(&data_020cd138, &func_020044ac, 0, 0x5000, 0);
    func_02067760(func_0206763c(&data_020cd15c, -1), &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cd184, -1), &func_020044ac, 0, 0x7000, 0x1000);
    func_02067760(&data_020cd1a4, &func_02004610, 0, 0, 0);
    func_02067760(&data_020cd1c4, &func_02004610, 0x1A0, 0x1A0, 0x40);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cd1e0, &data_020cd204);
    func_020693d8(arg0, 1, 1, &data_020cd228, &data_020cd244);
    func_0206930c(arg0, 1, 1, 0x380);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 1, 0, 0xA4, 8, 0x30, 0xB0);
    func_0206a7bc(arg0 + 0x290, 2, 0, 0x84, 8, 0x30, 0xB0);
    if (func_0202f774(data_020da774, 0xA) != 0) {
        func_0206a7bc(arg0 + 0x290, 3, 0, 0x3C, 8, 0x30, 0xB0);
        M2C_FIELD(arg0, s32 *, 0x6D4) = 1;
    }
    if (func_0202f774(data_020da774, 9) != 0) {
        func_0206a7bc(arg0 + 0x290, 4, 0, 8, 8, 0x30, 0x80);
        M2C_FIELD(arg0, s32 *, 0x6D8) = 1;
    }
    func_0206a7bc(arg0 + 0x290, 5, 0, 8, 0x90, 0x30, 0x28);
    if (func_0208f510(4) == 0) {
        func_02055bac(4);
    }
    temp_r0                 = (*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1200;
    *(M2C_UNK *) 0x04001000 = temp_r0;
    return temp_r0;
}
