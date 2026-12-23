#include "engine.h"
#include "m2c.h"

extern s32 data_020b36cc;

s32 func_0202dbb4(void) {
    s32 temp_r0;

    temp_r0       = data_020b36cc + 4;
    data_020b36cc = temp_r0;
    return temp_r0;
}
