#include "m2c.h"

void func_0202784c();
s32 func_02027908();
s32 func_ov010_021fe760();
void func_ov010_021fd85c();
s32 func_02089c84();
void func_020079ec();
void func_020079cc();
void func_02084974();
s32 func_02084140();
void func_02026f14();
void func_ov010_021fde94();
void func_ov010_021fdfbc();
void func_0208cd80();
void func_020dbfb0();
void func_0206585c();
void func_0200791c();
void func_0208ad44();
void func_02083478();
void func_0208b3e0();
void func_02027c40();
void func_0200afb0();
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021118f8;
extern M2C_UNK func_02025b28;

s32 func_ov010_021fdaac(s32 arg0) {
    s16 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    u16 var_r2;

    func_0202784c(arg0 + 0xC);
    if (func_02027908(arg0 + 0xC) == 0) {
        var_r2 = 0x3E7;
    } else {
        temp_r6 = func_ov010_021fe760(arg0, 2);
        temp_r5 = func_ov010_021fe760(arg0, 0);
        var_r2  = temp_r6 + ((temp_r5 * 0x64) + (func_ov010_021fe760(arg0, 1) * 0xA));
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(&data_021118f8, s16 *, 0xD6) = (s16) (0x3E7 - var_r2);
            break;
        case 1:
            M2C_FIELD(&data_021118f8, s16 *, 0xDE) = (s16) (0x3E7 - var_r2);
            break;
    }
    func_ov010_021fd85c(arg0);
    func_02089c84(arg0 + 0x690, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 1, 0, 1, 1);
    func_02084140(&data_020fe9bc, 1, 0);
    func_02084974(&data_020fe9bc, 1, 1, 1, 1);
    func_02084140(&data_020fe9bc, 1, 1);
    func_02084974(&data_020fe9bc, 1, 2, 1, 1);
    func_02084140(&data_020fe9bc, 1, 2);
    func_02026f14(arg0 + 0xC, -1);
    func_ov010_021fde94(arg0);
    func_ov010_021fdfbc(arg0);
    func_0208cd80(arg0 + 0x644);
    func_0208cd80(arg0 + 0x664);
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_02083478(&data_0210c074, 0, 0xC);
    func_02083478(&data_0210c074, 1, 0xC);
    func_0208b3e0(&data_02101f88, 1);
    func_02027c40(arg0 + 0xC);
    func_0200afb0(&data_020fdc6c);
    return 1;
}
