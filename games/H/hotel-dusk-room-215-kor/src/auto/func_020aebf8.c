#include "m2c.h"

void func_02084974(void *, s32, s16, s32, s32);
s32 func_02084140(void *, s32, s16);
void func_02005f20();
s32 func_01ff987c();
s32 func_01ff98f8();
s32 func_01ff987c();
void func_02089c14();
void func_020a77bc();
void func_02004f08();
extern M2C_UNK data_020fc108;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fe9bc;

s32 func_020aebf8(s32 arg0) {
    s32 var_r9;

    *(M2C_UNK *) arg0 = &data_020fc108;
    var_r9            = 0;
    do {
        func_02084974(&data_020fe9bc, 6, var_r9, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r9);
        func_02084974(&data_020fe9bc, 7, var_r9, 1, 1);
        func_02084140(&data_020fe9bc, 7, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 < 5);
    func_02005f20(&data_020fddd4, 1);
    func_01ff98f8(arg0 + 0x164);
    func_01ff987c(arg0 + 0x2a4);
    func_01ff987c(arg0 + 0x164);
    func_02089c14(arg0 + 8);
    func_020a77bc(arg0);
    func_02004f08(arg0);
    return arg0;
}
