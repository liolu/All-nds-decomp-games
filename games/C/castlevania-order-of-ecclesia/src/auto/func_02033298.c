#include "m2c.h"

extern s32 data_021389c0;

void func_02033298(void) {
    data_021389c0 = (((s32) data_021389c0 >> 8) * 0x3243F6AD) + 0x1B0CB175;
}
