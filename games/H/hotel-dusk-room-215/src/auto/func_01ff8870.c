#include "m2c.h"

void func_01ff8870(s32 *arg0, s32 *arg1) {
    arg0[0] = (s32) ((((s64) arg0[0] * arg1[0]) + 0x800) >> 12);
    arg0[1] = (s32) ((((s64) arg0[1] * arg1[0]) + 0x800) >> 12);
    arg0[2] = (s32) ((((s64) arg0[2] * arg1[0]) + 0x800) >> 12);
}
