/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202af04(s32 arg0, s32 arg1) {
    *(s32 *) 0x04001014 = (arg0 & 0x1FF) | (0x01FF0000 & (arg1 << 0x10));
}
