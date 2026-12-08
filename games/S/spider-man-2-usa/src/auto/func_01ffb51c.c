/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern s32 data_021581b0;

void func_01ffb51c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x35C) = (s32) (data_021581b0 + arg1);
}
