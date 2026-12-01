#include "m2c.h"

extern u16 data_021b0774;

void func_02051568(s32 arg0) {
    data_021b0774 |= 1 << arg0;
}
