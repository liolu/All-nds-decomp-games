#include "m2c.h"

extern u16 data_0203a75c;

void func_0200fdcc(s32 arg0) {
    data_0203a75c |= 1 << arg0;
}
