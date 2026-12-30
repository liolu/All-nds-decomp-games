#include "m2c.h"

void func_02086774();
void func_02083b10();
s32 func_0208421c();
void func_02086810();
extern M2C_UNK data_020f9444;
extern M2C_UNK data_020f945c;
extern M2C_UNK data_020f9474;

void func_0208667c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x544) != 0) {
        func_02086774(arg0);
    }
    func_02083b10(arg0, 1, 0, &data_020f9444, 0, 0, 0);
    func_02083b10(arg0, 1, 1, &data_020f945c, 0, 0, 0);
    func_02083b10(arg0, 1, 2, &data_020f9474, 0, 0, 0);
    func_0208421c(arg0, 1, 0, -1, -1);
    func_0208421c(arg0, 1, 1, -1, -1);
    func_0208421c(arg0, 1, 2, -1, -1);
    func_02086810(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 1;
}
