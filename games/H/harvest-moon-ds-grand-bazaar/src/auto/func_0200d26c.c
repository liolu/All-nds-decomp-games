#include "m2c.h"

M2C_UNK func_0200a82c();                            /* extern */
s32 func_0200acac();                       /* extern */
extern M2C_UNK data_021437a8;
extern M2C_UNK data_021699a0;

void func_0200d26c(void) {
    if (M2C_FIELD(&data_021699a0, s32 *, 4) != 0) {
        func_0200a82c();
    }
    M2C_FIELD(&data_021699a0, s32 *, 4) = func_0200acac(&data_021437a8);
}
