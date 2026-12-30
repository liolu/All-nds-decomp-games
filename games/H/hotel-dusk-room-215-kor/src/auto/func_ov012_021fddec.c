#include "m2c.h"

void func_0202784c();
void func_ov012_021fd868();
s32 func_02089c84();
void func_020079ec();
void func_020079cc();
void func_02084974(void *, s32, s16, s32, s32);
void func_02084140(void *, s32, s16);
void func_02026f14();
void func_0208cd80();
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

s32 func_ov012_021fddec(s32 arg0) {
    s32 var_r8;

    func_0202784c(arg0 + 0xC);
    func_ov012_021fd868(arg0);
    func_02089c84(arg0 + 0x988, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 1, 0, 1, 1);
    func_02084140(&data_020fe9bc, 1, 0);
    func_02084974(&data_020fe9bc, 1, 1, 1, 1);
    func_02084140(&data_020fe9bc, 1, 1);
    func_02084974(&data_020fe9bc, 1, 2, 1, 1);
    func_02084140(&data_020fe9bc, 1, 2);
    func_02026f14(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0xF; var_r8++) {
        func_02084974(&data_020fe9bc, 6, var_r8, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r8);
    }
    func_0208cd80(arg0 + 0x8A0);
    func_0208cd80(arg0 + 0x8C0);
    func_0208cd80(arg0 + 0x8E0);
    func_0208cd80(arg0 + 0x900);
    func_0208cd80(arg0 + 0x940);
    func_0208cd80(arg0 + 0x960);
    func_0208cd80(arg0 + 0x920);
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
