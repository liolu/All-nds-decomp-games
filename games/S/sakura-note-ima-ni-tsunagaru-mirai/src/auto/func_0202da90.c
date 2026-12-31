#include "m2c.h"

void func_0200dc40();
void func_02020b14();
void func_0200dcc4();
extern M2C_UNK data_020b06d4;

void func_0202da90(void *arg0) {
    s32 temp_r1;

    func_0200dc40(&data_020b06d4);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r1 != 0) {
        func_02020b14(M2C_FIELD(arg0, s32 *, 0x24), temp_r1);
    }
    func_0200dcc4(&data_020b06d4);
}
