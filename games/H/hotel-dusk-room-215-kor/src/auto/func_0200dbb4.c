#include "m2c.h"

void func_02084974();
s32 func_02084140(void *, s32, s16);
extern M2C_UNK data_020fe9bc;

void func_0200dbb4(void *arg0) {
    s32 var_r8;

    func_02084974(&data_020fe9bc, 7, 0, 1, 1);
    func_02084140(&data_020fe9bc, 7, 0);
    var_r8 = 1;
    do {
        func_02084974(&data_020fe9bc, 6, (s16) var_r8, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 6);
    func_02084974(&data_020fe9bc, 6, 8, 1, 1);
    func_02084140(&data_020fe9bc, 6, 8);
    func_02084974(&data_020fe9bc, 6, 9, 1, 1);
    func_02084140(&data_020fe9bc, 6, 9);
    M2C_FIELD(arg0, s8 *, 0x182) = 0;
}
