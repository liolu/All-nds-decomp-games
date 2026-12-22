#include "m2c.h"

extern u16 data_020925f0;

void func_02004044(s32 arg0) {
    data_020925f0 |= 1 << arg0;
}
