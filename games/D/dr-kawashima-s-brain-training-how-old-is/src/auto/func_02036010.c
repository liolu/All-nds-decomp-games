/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207c878();
void func_0204ffc0();
s32 func_02002fd8();
s32 func_02007618();
s32 func_020516a0();
s32 func_020061bc();
void func_02051644();
void func_02067760();
void func_02069488();
void func_020693d8();
void func_0206930c();
void func_020685bc();
void func_0206acf4();
void func_0206a7bc();
void func_0206a6e8();
void func_02053e30();
void func_020046d0();
M2C_UNK func_0204d298();            /* extern */
M2C_UNK func_0204d720();       /* extern */
M2C_UNK func_0204d7e0();       /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020cc308;
extern M2C_UNK data_020cc32c;
extern M2C_UNK data_020cc34c;
extern M2C_UNK data_020cc36c;
extern M2C_UNK data_020cc388;
extern M2C_UNK func_0204d780;

void func_02036010(void *arg0) {
    s16 spC;
    s16 spE;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    s32 var_lr;
    s32 var_ip;
    s32 var_r3;

    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6E0));
    temp_r2             = *(s32 *) 0x04001000;
    temp_r1             = temp_r2 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    func_0204ffc0(0, temp_r1, temp_r2);
    func_02007618(data_020cb184, func_02002fd8(), 0, 0x8000);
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
    func_02067760(&data_020cc308, &func_0204d780, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cc32c, &data_020cc34c);
    func_020693d8(arg0, 1, 1, &data_020cc36c, &data_020cc388);
    func_0206930c(arg0, 1, 1, 0x380);
    func_020685bc(M2C_FIELD(arg0, s32 *, 0x6E4), 2, 1, 0);
    func_0206acf4(arg0 + 0x290);
    if (M2C_FIELD(arg0, s32 *, 0x6DC) == 0) {
        func_0206a7bc(arg0 + 0x290, 0, 0, 0x60, 0, 0x30, 0x28);
        func_0206a7bc(arg0 + 0x290, 1, 1, 0x18, 0x60, 0x18, 0x60);
    } else {
        func_0206a7bc(arg0 + 0x290, 0, 1, 0x18, 0x60, 0x18, 0x60);
    }
    func_0206a6e8(arg0 + 0x290, M2C_FIELD(arg0, s32 *, 0x6E4));
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0xFF;
    switch (M2C_FIELD(arg0, s32 *, 0x6DC)) {                            /* irregular */
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x6E0), s32 *, 0x804) = 3;
            break;
        case 0:
            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x6E0), s32 *, 0x804) = 1;
            break;
        case 1:
            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x6E0), s32 *, 0x804) = 2;
            break;
    }
    func_02053e30(M2C_FIELD(arg0, s32 *, 0x6E8));
    spC = 0x7FFF;
    spE = 0;
    func_020046d0(&spC, 0, 2);
    func_020046d0(&spE, 0x1E2, 2);
    *(s32 *) 0x04000000     = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1700;
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1700);
}
