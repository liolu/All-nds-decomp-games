#include "m2c.h"

void func_02084974();
s32 func_02084140(void *, s32, s16);
void func_0208b458();
s32 func_0208b3d4();
void func_020079cc();
void func_0200791c();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;

s32 func_02019610(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02084974(&data_020fe9bc, 6, (s16) var_r8, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 4);
    func_0208b458(&data_02101f88, 0, 1);
    func_0208b3d4(&data_02101f88, 0, 0);
    func_020079cc(&data_020fde48);
    func_0200791c(&data_020fde48);
    return 1;
}
