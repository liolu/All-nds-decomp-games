#include "m2c.h"

s32 func_01ff98f8();
void func_02084974();
s32 func_02084140();
extern M2C_UNK data_020fe9bc;

void func_0205892c(void *arg0) {
    func_01ff98f8(arg0 + 4);
    func_02084974(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, 1, 1);
    func_02084140(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0);
    func_02084974(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 2, 1, 1);
    func_02084140(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 2);
    func_02084974(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1, 1, 1);
    func_02084140(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1);
    func_02084974(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, 1, 1);
    func_02084140(&data_020fe9bc, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3);
}
