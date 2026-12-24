/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207c878();
void func_0204ffc0();
void func_02051644();
void func_02069488();
void func_020693d8();
void func_0206930c();
void func_0206a7bc();
s32 func_02007618();
void func_020555ac();
s32 func_02055110();
void func_0200402c();
void func_020046d0();
M2C_UNK func_020061bc();                /* extern */
M2C_UNK func_0204d318();            /* extern */
M2C_UNK func_0204d720();       /* extern */
s32 func_020516a0();                         /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020cc200;
extern M2C_UNK data_020cc224;
extern M2C_UNK data_020cc248;
extern M2C_UNK data_020cc26c;
extern M2C_UNK data_020cc28c;
extern M2C_UNK data_020cc2ac;
extern M2C_UNK data_020cc2c8;
extern M2C_UNK data_020da7ec;
extern M2C_UNK func_02003eac;
extern M2C_UNK func_0204d660;
extern M2C_UNK func_0204d780;

s32 func_02034a94(s32 arg0) {
    s32 spC[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_lr;
    s32 var_ip;
    s32 var_r3;
    void *temp_r0_4;
    s32 temp_r0_3;

    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6D4));
    temp_r2             = *(s32 *) 0x04001000;
    temp_r1             = temp_r2 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204ffc0(0, temp_r1, temp_r2, 0x04001000);
    func_0204d318(0xA0, 0xBB);
    func_02067760(&data_020cc200, &func_0204d780, 0, 0, 0);
    temp_r4 = func_020516a0(0x800);
    var_lr  = 0;
    var_r3  = 0;
    do {
        var_ip = 0;
        do {
            temp_r0_2 = var_ip + var_r3;
            var_ip += 1;
            *(s16 *) ((s8 *) temp_r4 + (temp_r0_2 * 2)) = temp_r0_2 | 0xF000;
        } while (var_ip < 0x20);
        var_lr += 1;
        var_r3 += 0x20;
    } while (var_lr < 0x20);
    func_020061bc(temp_r4, 0x800);
    func_0204d720(temp_r4, 0, 0x800);
    func_02051644(temp_r4);
    func_02067760(func_0206763c(&data_020cc224, -1), &func_02003eac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cc248, -1), &func_0204d660, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cc26c, &data_020cc28c);
    func_020693d8(arg0, 1, 1, &data_020cc2ac, &data_020cc2c8);
    func_0206930c(arg0, 1, 1, 0x380);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 0x80, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 1, 0, 0xE0, 4, 0x20, 0x40);
    M2C_FIELD(arg0, s32 *, 0x6A4) = 0xCF3;
    M2C_FIELD(arg0, s32 *, 0x6A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    temp_r5                       = func_020516a0(0x6000);
    temp_r0_3                     = func_020516a0(0x6000);
    func_02007618(data_020cb184, temp_r0_3, 0, 0x6000);
    temp_r0_4 = *M2C_FIELD(&data_020da7ec, void ***, 0x10);
    if (M2C_FIELD(temp_r0_4, u16 *, 0x6FC) != 0) {
        func_020555ac(temp_r0_4, temp_r5, 0x6000);
        func_02055110(temp_r5, 0x100, 0xC0, temp_r0_3, 0xA0, 0x78);
    }
    func_020061bc(temp_r0_3, 0x6000);
    func_0200402c(temp_r0_3, 0, 0x6000);
    func_02051644(temp_r5);
    func_02051644(temp_r0_3);
    M2C_FIELD(spC, s16 *, 0) = 0x7FFF;
    func_020046d0(spC, 0, 2);
    *(u16 *) 0x0400100E &= ~3;
    *(u16 *) 0x04001008     = (*(u16 *) 0x04001008 & ~3) | 1;
    *(u16 *) 0x0400100A     = (*(u16 *) 0x0400100A & ~3) | 2;
    *(u16 *) 0x0400100C     = (*(u16 *) 0x0400100C & ~3) | 3;
    temp_r0                 = (*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1700;
    *(M2C_UNK *) 0x04001000 = temp_r0;
    return temp_r0;
}
