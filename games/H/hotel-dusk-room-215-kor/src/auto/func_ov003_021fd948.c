#include "m2c.h"

void func_ov003_021fd740();
s32 func_02089c84();
void func_020079ec();
void func_020079cc();
void func_02084974();
s32 func_02084140();
void func_0208f618();
s32 func_0208f6d0();
void func_0208cd80();
void func_0200791c();
void func_0208ad44();
void func_02083478();
void func_0208b3e0();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;

s32 func_ov003_021fd948(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov003_021fd740(arg0);
    func_02089c84(arg0 + 0x97C, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_0208f618(&data_02107bac, 0x10, 0);
    func_0208f6d0(&data_02107bac, 0x10, 0);
    var_r5 = arg0 + 0x8FC;
    var_r4 = 0;
    do {
        func_0208cd80(var_r5);
        var_r4 += 1;
        var_r5 += 0x20;
    } while (var_r4 < 4);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_02083478(&data_0210c074, 0, 0xC);
    func_02083478(&data_0210c074, 1, 0xC);
    func_0208b3e0(&data_02101f88, 1);
    return 1;
}
