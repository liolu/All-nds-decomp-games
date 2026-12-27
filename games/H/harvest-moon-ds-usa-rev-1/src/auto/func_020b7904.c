#include "m2c.h"

extern s32 data_02195294[];
extern s32 data_021cba28;

s32 *func_020b7904(s32 *arg0) {
    *arg0         = (s32) data_02195294;
    data_021cba28 = (s32) arg0 - 0x18;
    return arg0;
}
