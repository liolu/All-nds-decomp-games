#include "m2c.h"
extern "C" {
M2C_UNK func_02084140(...);
M2C_UNK func_02084974(...);
M2C_UNK func_0208cd80(...);
extern M2C_UNK data_020fe9bc;

void func_ov012_022082e8(s32 arg0) {
    s16 var_r9;
    s32 var_r5;
    s16 var_r6;

    var_r9 = (s16) (0);
    do {
        func_02084974(&data_020fe9bc, 6, var_r9, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 < 0xF);
    func_0208cd80(arg0 + 0x8A0);
    var_r5 = (s32) (arg0 + 0x8C0);
    var_r6 = (s16) (0);
    do {
        func_0208cd80(var_r5);
        var_r6 += 1;
        var_r5 += 0x20;
    } while ((s32) var_r6 < 3);
    func_0208cd80(arg0 + 0x920);
    func_0208cd80(arg0 + 0x940);
    func_0208cd80(arg0 + 0x960);
}
}
