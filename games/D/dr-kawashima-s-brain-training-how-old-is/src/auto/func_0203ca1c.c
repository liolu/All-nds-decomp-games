/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();
s32 func_0207cf04();
void func_0207c878();
void func_0204ffc0();
void func_02067760();
s32 func_0206763c();
s32 func_0200302c();
s32 func_02007618();
s32 func_020516a0();
s32 func_020061bc();
void func_02051644();
void func_02067854();
void func_02069488();
void func_020693d8();
void func_020685bc();
void func_02068548();
void func_0206acf4();
void func_0206a7bc();
void func_0206a6e8();
void func_0203c20c();
M2C_UNK func_0204d780();       /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020ccfa4;
extern M2C_UNK data_020ccfc4;
extern M2C_UNK data_020ccfe8;
extern M2C_UNK data_020cd00c;
extern M2C_UNK data_020cd02c;
extern M2C_UNK data_020cd050;
extern M2C_UNK data_020cd074;
extern M2C_UNK data_020cd094;
extern M2C_UNK data_020cd0b8;
extern M2C_UNK data_020cd0d8;
extern M2C_UNK data_020cd0f8;
extern M2C_UNK data_020cd118;
extern s32 data_020dda00;
extern M2C_UNK func_02003eac;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d660;
extern M2C_UNK func_0204d720;

void func_0203ca1c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    s32 var_lr;
    s32 var_ip;
    s32 var_r0;
    s32 var_r3;

    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        var_r0 = func_0207cf04(var_r0, data_020dda00, 0xCD, 4, 2, 1, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x66D8) = var_r0;
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x66D8));
    temp_r2             = *(s32 *) 0x04001000;
    temp_r1             = temp_r2 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204ffc0(0, temp_r1, temp_r2);
    func_02067760(&data_020ccfa4, &func_0200402c, 0, 0, 0);
    func_02067760(func_0206763c(&data_020ccfc4, -1), &func_0200402c, 0, 0x6000, 0);
    func_02067760(&data_020ccfe8, &func_0204d720, 0, 0, 0);
    func_02067760(&data_020cd00c, &func_020046d0, 0, 0, 0);
    func_02007618(data_020cb184, func_0200302c(), 0, 0x8000);
    temp_r4 = func_020516a0(0x800);
    var_lr  = 0;
    var_r3  = 0;
    do {
        var_ip = 0;
        do {
            temp_r0 = var_ip + var_r3;
            var_ip += 1;
            *(s16 *) ((s8 *) temp_r4 + (temp_r0 * 2)) = temp_r0 | 0x8000;
        } while (var_ip < 0x20);
        var_lr += 1;
        var_r3 += 0x20;
    } while (var_lr < 0x20);
    func_020061bc(temp_r4, 0x800);
    func_0204d780(temp_r4, 0, 0x800);
    func_02051644(temp_r4);
    func_02067760(func_0206763c(&data_020cd02c, -1), &func_02003eac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cd050, -1), &func_0204d660, 0, 0, 0);
    func_02067760(&data_020cd074, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cd094, -1), &func_020044ac, 0, 0x6000, 0);
    func_02067760(&data_020cd0b8, &func_02004610, 0, 0, 0);
    func_02067854(&data_020cd0d8, 0, arg0 + 0x6CC, 0x6000);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cd0f8, &data_020cd118);
    func_020685bc(M2C_FIELD(arg0, s32 *, 0x66DC), 2, 1, 0);
    func_02068548(M2C_FIELD(arg0, s32 *, 0x66DC), 0x68, 0x30, 0x5F, 0x5F);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 2, 1, 0x48, 0x30, 0x10, 0x10);
    func_0206a7bc(arg0 + 0x290, 3, 1, 0x48, 0x60, 0x10, 0x10);
    func_0206a7bc(arg0 + 0x290, 4, 1, 0x48, 0x90, 0x10, 0x10);
    func_0206a7bc(arg0 + 0x290, 5, 1, 0x18, 0x60, 0x18, 0x60);
    func_0206a7bc(arg0 + 0x290, 0xA, 0, 0x68, 0x30, 0x5F, 0x5F);
    func_0206a6e8(arg0 + 0x290, M2C_FIELD(arg0, s32 *, 0x66DC));
    M2C_FIELD(arg0, s32 *, 0x6B4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4)  = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x66CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x66D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x66D4) = 0;
    func_0203c20c(arg0);
    *(u16 *) 0x0400100E &= ~3;
    *(u16 *) 0x04001008     = (*(u16 *) 0x04001008 & ~3) | 1;
    *(u16 *) 0x0400100A     = (*(u16 *) 0x0400100A & ~3) | 2;
    *(u16 *) 0x0400100C     = (*(u16 *) 0x0400100C & ~3) | 3;
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1300);
}
