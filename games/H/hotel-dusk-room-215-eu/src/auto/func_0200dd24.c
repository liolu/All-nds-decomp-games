#include "m2c.h"

void func_02085468();
s32 func_02084c34(void *, s32, s16);
extern M2C_UNK data_02101a58;

void func_0200dd24(void *arg0) {
    s32 var_r8;

    func_02085468(&data_02101a58, 7, 0, 1, 1);
    func_02084c34(&data_02101a58, 7, 0);
    var_r8 = 1;
    do {
        func_02085468(&data_02101a58, 6, (s16) var_r8, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 6);
    func_02085468(&data_02101a58, 6, 8, 1, 1);
    func_02084c34(&data_02101a58, 6, 8);
    M2C_FIELD(arg0, s8 *, 0x182) = 0;
}
