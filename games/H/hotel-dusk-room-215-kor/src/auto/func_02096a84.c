#include "m2c.h"

void func_02084974();
s32 func_02084140();
extern M2C_UNK data_020fe9bc;

void func_02096a84(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        return;
    }
    func_02084974(&data_020fe9bc, 0, 5, 1, 1);
    func_02084140(&data_020fe9bc, 0, 5);
    func_02084974(&data_020fe9bc, 0, 6, 1, 1);
    func_02084140(&data_020fe9bc, 0, 6);
}
