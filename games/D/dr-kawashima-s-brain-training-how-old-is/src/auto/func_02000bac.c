/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

void func_02000bac(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg2;
    arg0[1] = arg1;
    arg0[2] = 0 - arg1;
    arg0[3] = arg2;
}
