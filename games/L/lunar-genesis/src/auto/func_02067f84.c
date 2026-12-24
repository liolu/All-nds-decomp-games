#include "m2c.h"

extern s32 data_021383a4;
extern M2C_UNK data_021383f8;

void func_02067f84(s32 arg0) {
    data_021383a4 = (arg0 * 0xC0) + (s32) &data_021383f8;
}
