/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201f1ac(void *arg0, s32 arg1, s32 arg2) {
    if (arg1) {
        arg1 = 0;
    } else {
        arg0 = (s8 *) arg0;
        arg1 = 1;
    }
    *((s32 *) (0xC + arg0))  = arg1;
    *((s32 *) (arg0 + 0x10)) = arg2;
}
