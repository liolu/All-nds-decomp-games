/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204ffc0();
s32 func_0205a7b8();
void func_0206eefc();
s32 func_020516e4();
s32 func_0207cf04();
void func_0207c878();
void func_02067760();
s32 func_020675d0();
s32 func_0206763c();
void func_02069488();
void func_020693d8();
void func_0206acf4();
void func_0206a7bc();
void func_0206e33c();
void func_0206e1f8();
M2C_UNK func_0204e000();                     /* extern */
extern M2C_UNK data_020c8c80;
extern M2C_UNK data_020c8c84;
extern M2C_UNK data_020cde28;
extern M2C_UNK data_020cde4c;
extern M2C_UNK data_020cde70;
extern M2C_UNK data_020cde98;
extern M2C_UNK data_020cdebc;
extern M2C_UNK data_020cdee0;
extern M2C_UNK data_020cdf04;
extern M2C_UNK data_020cdf28;
extern M2C_UNK data_020cdf48;
extern s32 data_020da774;
extern s32 data_020dd9cc;
extern s32 data_020dda00;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d780;

void func_020432a8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 var_ip;
    s32 var_r0;
    s32 temp_r0;

    func_0204ffc0(0, arg1, arg2);
    func_0204e000(3);
    *(s32 *) 0x04000000 &= ~0x1F00;
    *(s32 *) 0x04001000 &= ~0x1F00;
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    for (var_ip = 0; var_ip < 3; var_ip += 1) {
        temp_r0                         = arg0 + var_ip;
        M2C_FIELD(temp_r0, s8 *, 0x7CC) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x7CF)  = 0U;
    M2C_FIELD(arg0, s8 *, 0x7D4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6C8) = 0x32;
    M2C_FIELD(arg0, s32 *, 0x6CC) = (s32) data_020da774;
    M2C_FIELD(arg0, s32 *, 0x6D0) = func_0205a7b8(data_020dd9cc);
    func_0206eefc(arg0 + 0x6D4, M2C_FIELD(arg0, s32 *, 0x6CC), M2C_FIELD(arg0, s32 *, 0x6D0), -1);
    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        temp_ip = M2C_FIELD(arg0, s32 *, 0x6D0);
        var_r0  = func_0207cf04(var_r0, data_020dda00, 0xC4, *((M2C_UNK *) ((s8 *) &data_020c8c80 + (temp_ip * 8))),
                                *((M2C_UNK *) ((s8 *) &data_020c8c84 + (temp_ip * 8))), 1, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x7D8) = var_r0;
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x7D8));
    func_02067760(&data_020cde28, &func_020040ec, 0, 0, 0);
    func_02067760(&data_020cde4c, &func_020040ec, (func_020675d0(-1) << 0xB) + 0x800, 0x800, 0x800);
    func_02067760(&data_020cde70, &func_0204d780, 0, 0, 0);
    func_02067760(&data_020cde98, &func_020046d0, 0, 0, 0);
    func_02067760(&data_020cdebc, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cdee0, -1), &func_020044ac, 0, 0x3000, 0x4000);
    func_02067760(&data_020cdf04, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cdf28, &data_020cdf48);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 0, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 2, 0, 0xE0, 0x50, 0x20, 0x38);
    func_0206a7bc(arg0 + 0x290, 1, 0, 0xE0, 0x88, 0x20, 0x38);
    func_0206a7bc(arg0 + 0x290, 3, 1, 0x9E, 0x60, 0x1A, 0x5C);
    func_0206a7bc(arg0 + 0x290, 4, 1, 0x62, 0x60, 0x1A, 0x5C);
    func_0206a7bc(arg0 + 0x290, 5, 1, 0x26, 0x60, 0x1A, 0x5C);
    func_0206e33c(arg0 + 0x6D4, (s32) M2C_FIELD(arg0, u8 *, 0x7CF));
    func_0206e1f8(arg0 + 0x6D4, (s32) M2C_FIELD(arg0, u8 *, 0x7CF));
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1700);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1100);
}
