#include "m2c.h"

void func_02084974();
s32 func_02084140();
extern M2C_UNK data_020fe9bc;

void func_02097b90(void *arg0, s32 arg1) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x10);
    if (temp_r0 == 7) {
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
        func_02084974(&data_020fe9bc, 0, 7, 1, 1);
        func_02084140(&data_020fe9bc, 0, 7);
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
    } else if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
    }
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xC) = 0;
}
