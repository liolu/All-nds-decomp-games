#include "m2c.h"

extern u16 data_022c9fbc;

void func_02143d04(s32 arg0) {
    data_022c9fbc |= 1 << arg0;
}
