#include "m2c.h"

void func_02084974();
s32 func_02084140();
extern M2C_UNK data_020fe9bc;

void func_02027c40(void *arg0) {
    func_02084974(&data_020fe9bc, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), 1, 1);
    func_02084140(&data_020fe9bc, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122));
}
