/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_0216eeec;
extern s8 data_0216ef08;
extern s8 data_0216ef18;
extern M2C_UNK data_021f2ca0;

void func_0211c414(void) {
    M2C_FIELD(&data_021f2ca0, s32 *, 0x1C) = 1;
    data_0216ef18                          = 0x47;
    data_0216ef08                          = 0x50;
    data_0216eeec                          = 0x5C;
}
