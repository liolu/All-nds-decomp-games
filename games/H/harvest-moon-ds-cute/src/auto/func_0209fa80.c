#include "m2c.h"

extern s32 data_02176388[];
extern s32 data_021cf9b4;

s32 *func_0209fa80(s32 *arg0) {
    *arg0         = (s32) data_02176388;
    data_021cf9b4 = (s32) arg0 - 0x18;
    return arg0;
}
