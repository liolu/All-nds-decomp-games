#include "m2c.h"

extern s32 data_020bd264;

void func_02094744(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    if (data_020bd264 == 0) {
        data_020bd264 = arg0;
    }
}
