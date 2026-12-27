#include "m2c.h"

extern s32 data_02164f84;
extern M2C_UNK data_02164f88;

void func_0200b150(s32 arg0) {
    data_02164f84 = ((arg0 & 1) * 0x70) + (s32) &data_02164f88;
}
