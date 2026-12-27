#include "m2c.h"

extern s32 data_022bd748;

void func_02131948(s32 arg0) {
    data_022bd748 &= ~(1 << arg0);
}
