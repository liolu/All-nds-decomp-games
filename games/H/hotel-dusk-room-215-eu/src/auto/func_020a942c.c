#include "m2c.h"

void func_02085468();
s32 func_02084c34();
s32 func_01ff98f8();
s32 func_01ff987c();
void func_0208a708();
void func_020a800c();
void func_02004fc4();
extern M2C_UNK data_020fe860;
extern M2C_UNK data_02101a58;

s32 func_020a942c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fe860;
    func_02085468(&data_02101a58, 8, 0, 1, 1);
    func_02084c34(&data_02101a58, 8, 0);
    func_02085468(&data_02101a58, 8, 1, 1, 1);
    func_02084c34(&data_02101a58, 8, 1);
    func_02085468(&data_02101a58, 7, 2, 1, 1);
    func_02084c34(&data_02101a58, 7, 2);
    func_02085468(&data_02101a58, 7, 3, 1, 1);
    func_02084c34(&data_02101a58, 7, 3);
    func_01ff98f8(arg0 + 0x1A8);
    func_01ff987c(arg0 + 0x1A8);
    func_0208a708(arg0 + 0x1C);
    func_020a800c(arg0);
    func_02004fc4(arg0);
    return arg0;
}
