#include "m2c.h"

extern "C" {
s32 func_0200955c(void *, s32);
extern u8 data_020fdc80[];

void func_02037e9c(void) {
    if (func_0200955c(data_020fdc80, 5)) {
        func_0200955c(data_020fdc80, 4);
    }
}
}
