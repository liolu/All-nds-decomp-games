#include "m2c.h"

void func_02084974();
s32 func_02084140();
void func_02089c14();
void func_020a77bc();
void func_02004f08();
extern M2C_UNK data_020fc128;
extern M2C_UNK data_020fe9bc;

s32 func_020a8304(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fc128;
    func_02084974(&data_020fe9bc, 8, 0, 1, 1);
    func_02084140(&data_020fe9bc, 8, 0);
    func_02084974(&data_020fe9bc, 8, 1, 1, 1);
    func_02084140(&data_020fe9bc, 8, 1);
    func_02089c14(arg0 + 0x10);
    func_020a77bc(arg0);
    func_02004f08(arg0);
    return arg0;
}
