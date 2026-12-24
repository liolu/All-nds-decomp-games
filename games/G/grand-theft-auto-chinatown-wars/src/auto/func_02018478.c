/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02018478(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *) ((s8 *) arg0 + (arg1 * 4)) = arg2;
}
