/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207c878();
void func_0204ffc0();
void func_0205b7b8();
s32 func_02002ed8();
s32 func_02007618();
s32 func_02002fd8();
s32 func_020516a0();
s32 func_020061bc();
void func_02051644();
void func_02067760();
s32 func_0206763c();
void func_02069488();
void func_020693d8();
void func_0206930c();
void func_020685bc();
void func_0206acf4();
void func_0206a7bc();
void func_0206a6e8();
void func_020559b0();
s32 func_02068250();
void func_020555ac();
void func_020046d0();
s32 func_0208f510();
s32 func_02055bac();
M2C_UNK func_0204d298();            /* extern */
M2C_UNK func_0204d410();            /* extern */
M2C_UNK func_0204d720();       /* extern */
M2C_UNK func_0204d7e0();       /* extern */
M2C_UNK func_020558ac(); /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020cc3c8;
extern M2C_UNK data_020cc3e4;
extern M2C_UNK data_020cc408;
extern M2C_UNK data_020cc42c;
extern M2C_UNK data_020cc44c;
extern M2C_UNK data_020cc468;
extern M2C_UNK data_020cc484;
extern M2C_UNK data_020cc4a8;
extern M2C_UNK data_020cc4cc;
extern M2C_UNK data_020cc4e8;
extern M2C_UNK data_020cc508;
extern M2C_UNK data_020cc528;
extern M2C_UNK data_020cc544;
extern s32 data_020da790;
extern M2C_UNK data_020da7ec;
extern s32 data_020dda00;
extern M2C_UNK func_02003f6c;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d6bc;
extern M2C_UNK func_0204d780;

void func_02036c44(void *arg0) {
    s16 sp14;
    s16 sp16;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_lr;
    s32 var_ip;
    s32 var_r3;

    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6D8));
    temp_r2             = *(s32 *) 0x04001000;
    temp_r1             = temp_r2 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204ffc0(0, temp_r1, temp_r2);
    func_0205b7b8(&func_0204d6bc, 0, &func_02003f6c, 0, 0, 0, func_020046d0, data_020dda00, 0);
    *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & 0x43) | 0x1C00;
    func_02007618(data_020cb184, func_02002ed8(), 0, 0x8000);
    func_02007618(data_020cb184, func_02002fd8(), 0, 0x8000);
    func_02007618(data_020cb184, M2C_FIELD(arg0, s32 *, 0x6E4), 0, 0x6000);
    func_0204d410(0x6A, 0xDC);
    func_0204d298(0, 0);
    temp_r4 = func_020516a0(0x800);
    var_lr  = 0;
    var_r3  = 0;
    do {
        var_ip = 0;
    loop_2:
        temp_r0 = var_ip + var_r3;
        var_ip += 1;
        *(s16 *) ((s8 *) temp_r4 + (temp_r0 * 2)) = temp_r0 | 0xF000;
        if (var_ip < 0x20) {
            goto loop_2;
        }
        var_lr += 1;
        var_r3 += 0x20;
    } while (var_lr < 0x20);
    func_020061bc(temp_r4, 0x800);
    func_0204d7e0(temp_r4, 0, 0x800);
    func_0204d720(temp_r4, 0, 0x800);
    func_02051644(temp_r4);
    func_02067760(&data_020cc3c8, &func_02004730, 0x1E0, 0x1E0, 0x20);
    func_02067760(&data_020cc3e4, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cc408, -1), &func_020044ac, 0, 0x3800, 0);
    func_02067760(func_0206763c(&data_020cc42c, -1), &func_020044ac, 0x1000, 0x7000, 0x1000);
    func_02067760(&data_020cc44c, &func_02004610, 0, 0, 0);
    func_02067760(&data_020cc468, &func_02004610, 0x1A0, 0x1A0, 0x40);
    func_02067760(&data_020cc484, &func_020040ec, 0, 0, 0);
    func_02067760(&data_020cc4a8, &func_0204d780, 0, 0, 0);
    func_02067760(&data_020cc4cc, func_020046d0, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cc4e8, &data_020cc508);
    func_020693d8(arg0, 1, 1, &data_020cc528, &data_020cc544);
    func_0206930c(arg0, 1, 1, 0x380);
    func_020685bc(M2C_FIELD(arg0, s32 *, 0x6DC), 2, 1, 0);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0x68, 8, 0x40, 0xB0);
    func_0206a7bc(arg0 + 0x290, 1, 1, 0x18, 0x60, 0x18, 0x60);
    func_0206a6e8(arg0 + 0x290, M2C_FIELD(arg0, s32 *, 0x6DC));
    func_020559b0(M2C_FIELD(arg0, s32 *, 0x6E0));
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    if (data_020da790 != 0) {
        temp_r4_2 = *M2C_FIELD(&data_020da7ec, s32 **, 0x10);
        func_020555ac(temp_r4_2, func_02068250(M2C_FIELD(arg0, s32 *, 0x6DC)), 0x6000);
        func_020558ac(M2C_FIELD(arg0, s32 *, 0x6E0), func_02068250(M2C_FIELD(arg0, s32 *, 0x6DC)), 0x100, 0xC0,
                      M2C_FIELD(arg0, s32 *, 0x6E4), 0xA0, 0x78);
    }
    sp14 = 0x7FFF;
    sp16 = 0;
    func_020046d0(&sp14, sp16, 2);
    func_020046d0(&sp16, 0x1E2, 2);
    *(s32 *) 0x04000000     = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1700);
    if (func_0208f510(3) != 0) {
        return;
    }
    func_02055bac(3);
}
