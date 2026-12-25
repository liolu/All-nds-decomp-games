#include "m2c.h"

extern s32 data_0210f348;
void func_0205d5d4(s32 arg0, s8 arg1, s8 arg2) {
    ((s8 *) (data_0210f348 + (((unsigned long) arg0) * 0x4C)))[0x25] = 1;
    ((s8 *) (data_0210f348 + (arg0 * 0x4C)))[0x27]                   = 0;
    ((s8 *) (data_0210f348 + (arg0 * 0x4C)))[0x28]                   = arg1;
    ((s8 *) (data_0210f348 + (arg0 * 0x4C)))[0x29]                   = arg2;
}
