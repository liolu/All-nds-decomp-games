#include "m2c.h"

extern s32 data_0213a7a0;

void func_02034dbc(s32 arg0, s32 arg1) {
    data_0213a7a0 |= 1 << (arg0 + (arg1 * 4));
}
