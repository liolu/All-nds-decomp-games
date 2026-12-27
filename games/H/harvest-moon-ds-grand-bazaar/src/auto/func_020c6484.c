#include "m2c.h"

extern u16 data_0227a030;

void func_020c6484(s32 arg0) {
    data_0227a030 |= 1 << arg0;
}
