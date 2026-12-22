#include "m2c.h"

extern M2C_UNK *data_02168fe8;
extern M2C_UNK func_02086eb4;

void func_02086ec8(void) {
    *(s32 *) 0x04000448 = 1;
    data_02168fe8       = &func_02086eb4;
}
