#include "m2c.h"

extern u16 data_020a6224;

void func_0200e7fc(s32 arg0) {
    data_020a6224 |= 1 << arg0;
}
