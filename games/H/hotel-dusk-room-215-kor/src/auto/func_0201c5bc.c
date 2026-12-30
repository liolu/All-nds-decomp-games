#include "m2c.h"

void func_02084974();
s32 func_02084140(void *, s32, s16);
void func_0200791c();
void func_02066c8c();
void func_020bff48();
void func_020079cc();
void func_020beaa8();
void func_020824f0();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_0210c074;

s32 func_0201c5bc(s32 arg0) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02084974(&data_020fe9bc, 6, (s16) var_r8, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 9);
    func_0200791c(&data_020fde48);
    func_02066c8c(arg0 + 0x184);
    func_020bff48();
    func_020079cc(&data_020fde48);
    func_020beaa8(0x0400006C, 0);
    func_020beaa8(0x0400106C, 0);
    func_020824f0(&data_0210c074, 0);
    func_020824f0(&data_0210c074, 1);
    return 1;
}
