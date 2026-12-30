#include "m2c.h"

void func_02084974();
s32 func_02084140();
s32 func_01ff98f8();
s32 func_01ff987c();
void func_02089c14();
void func_020a77bc();
void func_02004f08();
extern M2C_UNK data_020fc248;
extern M2C_UNK data_020fe9bc;

void *func_020a998c(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc248;
    temp_r0                        = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 4);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    func_02084974(&data_020fe9bc, 8, 0, 1, 1);
    func_02084140(&data_020fe9bc, 8, 0);
    func_02084974(&data_020fe9bc, 8, 1, 1, 1);
    func_02084140(&data_020fe9bc, 8, 1);
    func_02084974(&data_020fe9bc, 7, 2, 1, 1);
    func_02084140(&data_020fe9bc, 7, 2);
    func_02084974(&data_020fe9bc, 7, 3, 1, 1);
    func_02084140(&data_020fe9bc, 7, 3);
    func_02084974(&data_020fe9bc, 7, 4, 1, 1);
    func_02084140(&data_020fe9bc, 7, 4);
    func_01ff98f8(arg0 + 0x1C8);
    func_01ff987c(arg0 + 0x1C8);
    func_02089c14(arg0 + 0x3C);
    func_020a77bc(arg0);
    func_02004f08(arg0);
    return arg0;
}
