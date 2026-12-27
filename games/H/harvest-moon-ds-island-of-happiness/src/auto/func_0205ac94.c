#include "m2c.h"

M2C_UNK func_0203c8a4();                            /* extern */
extern M2C_UNK data_0216a3e4;

void func_0205ac94(void) {
    if (M2C_FIELD(&data_0216a3e4, s32 *, 0x30) != 0) {
        func_0203c8a4();
    }
    if (M2C_FIELD(&data_0216a3e4, s32 *, 0x10) != 0) {
        func_0203c8a4();
    }
    M2C_FIELD(&data_0216a3e4, s32 *, 0x30) = 0;
    M2C_FIELD(&data_0216a3e4, s32 *, 0x10) = 0;
}
