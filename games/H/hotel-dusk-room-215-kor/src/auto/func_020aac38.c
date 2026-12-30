#include "m2c.h"

void func_02084974(void *, s32, s16, s32, s32);
s32 func_02084140(void *, s32, s16);
void func_01ff98f8();
void func_01ff987c();
void func_02089c14();
void func_020a77bc();
void func_02004f08();
extern M2C_UNK data_020fc228;
extern M2C_UNK data_020fe9bc;

s32 func_020aac38(s32 arg0) {
    s32 var_r9;
    s32 var_r9_2;

    *(M2C_UNK *) arg0 = &data_020fc228;
    var_r9            = 0;
    do {
        func_02084974(&data_020fe9bc, 6, var_r9, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 3);
    var_r9_2 = 0;
    do {
        func_02084974(&data_020fe9bc, 7, var_r9_2, 1, 1);
        func_02084140(&data_020fe9bc, 7, var_r9_2);
        var_r9_2 += 1;
    } while ((s32) var_r9_2 <= 3);
    func_01ff98f8(arg0 + 0x194);
    func_01ff987c(arg0 + 0x194);
    func_02089c14(arg0 + 8);
    func_020a77bc(arg0);
    func_02004f08(arg0);
    return arg0;
}
