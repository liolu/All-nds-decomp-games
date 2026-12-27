#include "m2c.h"

extern u16 data_020d0350;

void func_02017b74(s32 arg0) {
    data_020d0350 |= 1 << arg0;
}
