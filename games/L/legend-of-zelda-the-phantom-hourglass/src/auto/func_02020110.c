#include "m2c.h"

extern s32 data_02060df0;

void func_02020110(s32 arg0) {
    data_02060df0 &= ~(1 << arg0);
}
