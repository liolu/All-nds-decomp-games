#include "m2c.h"

void func_02085468(void *, s32, s16, s32, s32);
s32 func_02084c34(void *, s32, s16);
void func_01ff98f8();
void func_01ff987c();
void func_0208a708();
void func_020a800c();
void func_02004fc4();
extern M2C_UNK data_020fe9a0;
extern M2C_UNK data_02101a58;

s32 func_020ab488(s32 arg0) {
    s32 var_r9;
    s32 var_r9_2;

    *(M2C_UNK *) arg0 = &data_020fe9a0;
    var_r9            = 0;
    do {
        func_02085468(&data_02101a58, 6, var_r9, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 3);
    var_r9_2 = 0;
    do {
        func_02085468(&data_02101a58, 7, var_r9_2, 1, 1);
        func_02084c34(&data_02101a58, 7, var_r9_2);
        var_r9_2 += 1;
    } while ((s32) var_r9_2 <= 3);
    func_01ff98f8(arg0 + 0x194);
    func_01ff987c(arg0 + 0x194);
    func_0208a708(arg0 + 8);
    func_020a800c(arg0);
    func_02004fc4(arg0);
    return arg0;
}
