/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0211df98(s32 arg0, int arg1, s8 arg2) {
    *((s8 *) (((s8 *) arg0) + arg1))       = (s8) (arg2 >> 8);
    *((s8 *) (((s8 *) arg0) + (arg1 + 1))) = arg2;
}
