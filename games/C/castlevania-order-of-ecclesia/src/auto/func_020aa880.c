#include "m2c.h"

extern s32 data_020f5af0;
extern s32 data_021dd038;

void func_020aa880(s32 arg0) {
    data_020f5af0 = arg0;
    data_021dd038 &= ~6;
}
