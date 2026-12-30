#include "m2c.h"

void func_020840a4();
s32 func_02083870();
extern M2C_UNK data_020fea78;

void func_020964a0(void *arg0, s32 arg1) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x10);
    if (temp_r0 == 7) {
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
        func_020840a4(&data_020fea78, 0, 7, 1, 1);
        func_02083870(&data_020fea78, 0, 7);
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
    } else if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
    }
    M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xC) = 0;
}
