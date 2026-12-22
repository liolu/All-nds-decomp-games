#include "m2c.h"

extern u16 data_0205ad70;

void func_0200e818(s32 arg0) {
    data_0205ad70 |= 1 << arg0;
}
