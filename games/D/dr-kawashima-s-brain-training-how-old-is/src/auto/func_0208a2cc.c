/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207cf04();
void func_0207c878();
s32 func_0200302c();
s32 func_020032ec();
s32 func_0206c780();
void func_0206c364();
void func_02069488();
void func_020693d8();
void func_0206930c();
void func_0205b7b8();
void func_0204d298();
void func_0206a7bc();
M2C_UNK func_0204d224();            /* extern */
M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
s32 func_020516e4();                         /* extern */
s32 func_02051720();                         /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */
extern M2C_UNK data_020d51d8;
extern M2C_UNK data_020d51f8;
extern M2C_UNK data_020d5228;
extern M2C_UNK data_020d5248;
extern M2C_UNK data_020d5278;
extern M2C_UNK data_020d5294;
extern M2C_UNK data_020d52c0;
extern M2C_UNK data_020d52ec;
extern M2C_UNK data_020d5308;
extern M2C_UNK data_020d5324;
extern M2C_UNK data_020d5348;
extern M2C_UNK data_020d536c;
extern M2C_UNK data_020d539c;
extern M2C_UNK data_020d53cc;
extern s32 data_020dda00;
extern M2C_UNK func_02003eac;
extern M2C_UNK func_02003f6c;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d660;
extern M2C_UNK func_0204d6bc;
extern M2C_UNK func_0204d720;

s32 func_0208a2cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r6;
    s32 temp_r2;

    func_0204ffc0(0);
    func_0204e000(3);
    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        var_r0 = func_0207cf04(var_r0, data_020dda00, 0x102, 5, 5, 1, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6CC) = var_r0;
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6CC));
    var_r6 = func_020516e4(0xF8);
    if (var_r6 != 0) {
        temp_r5 = func_0200302c();
        var_r6  = func_0206c780(var_r6, 0, 0, 0, temp_r5, func_020032ec(), 0xF, 2, 1, &data_020d51d8);
    }
    M2C_FIELD(arg0, s32 *, 0x6D0) = var_r6;
    func_0206c364(0, 0xF, 1, 8, 1);
    func_02067760(func_0206763c(&data_020d51f8, -1), &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020d5228, -1), &func_020044ac, 0, 0x7000, 0);
    func_02067760(&data_020d5248, &func_02004610, 0, 0, 0);
    func_02067760(&data_020d5278, &func_02004610, 0x120, 0x120, 0xE0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020d5294, &data_020d52c0);
    func_020693d8(arg0, 1, 1, &data_020d52ec, &data_020d5308);
    func_0206930c(arg0, 1, 1, 0x380);
    func_0205b7b8(&func_0204d720, 0, &func_0200402c, 0, 0, 2, &func_020046d0, data_020dda00, 0);
    func_02067760(func_0206763c(&data_020d5324, -1), &func_02003f6c, 0, 0, 0);
    func_02067760(func_0206763c(&data_020d5348, -1), &func_0204d6bc, 0, 0, 0);
    func_02067760(func_0206763c(&data_020d536c, -1), &func_02003eac, 0, 0, 0);
    func_02067760(&data_020d539c, &func_0204d660, 0, 0, 0);
    func_02067760(&data_020d53cc, &func_020046d0, 0, 0, 0x20);
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 1;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400100C &= ~3;
    temp_r2             = (*(u16 *) 0x0400100E & ~3) | 2;
    *(u16 *) 0x0400100E = temp_r2;
    func_0204d298(0x10, 0, temp_r2, 0x0400100E);
    func_0204d224(0x10, 0);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 1, 0, 0xE0, 0x80, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 2, 1, 0x58, 0x60, 0x20, 0x54);
    M2C_FIELD(arg0, s32 *, 0x6A4) = 0xCF3;
    M2C_FIELD(arg0, s32 *, 0x6A0) = 1;
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = func_02051720(0x800);
    M2C_FIELD(arg0, s32 *, 0x6E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    temp_r0                       = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1200;
    *(s32 *) 0x04001000           = temp_r0;
    return temp_r0;
}
