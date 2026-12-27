#include "m2c.h"

extern u16 data_020e9810;

void func_0201ba28(s32 arg0) {
    data_020e9810 |= 1 << arg0;
}
