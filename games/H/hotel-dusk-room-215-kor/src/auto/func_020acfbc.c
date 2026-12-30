#include "m2c.h"

void func_02084974();
s32 func_02084140();
void func_02004f08();
extern M2C_UNK data_020fc2d4;
extern M2C_UNK data_020fc2f0;
extern M2C_UNK data_020fe9bc;

void *func_020acfbc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc2d4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020fc2f0;
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_02004f08(arg0);
    return arg0;
}
