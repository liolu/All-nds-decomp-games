#include "m2c.h"

void func_02084974();
s32 func_02084140();
extern M2C_UNK data_020fe9bc;

void func_0205cf18(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 0) {
        func_02084974(&data_020fe9bc, 0, 1, 1, 1);
        func_02084140(&data_020fe9bc, 0, 1);
        func_02084974(&data_020fe9bc, 0, 2, 1, 1);
        func_02084140(&data_020fe9bc, 0, 2);
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
