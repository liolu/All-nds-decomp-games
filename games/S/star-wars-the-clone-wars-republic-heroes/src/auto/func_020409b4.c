/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020409b4(s32 arg0, s32 *arg1) {
    *arg1 = 0x800 | (*arg1 & 0xFFFFEFFF);
}
