#include "m2c.h"

extern u16 data_0212dfb0;

void func_02006ef8(s32 arg0) {
    data_0212dfb0 |= 1 << arg0;
}
