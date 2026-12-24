/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
void func_02036468();
void func_020364e4(void *arg0) {
    while ((s32) M2C_FIELD(arg0, s32 *, 0x100) > 0) {
        func_02036468(arg0, func_0201f654(arg0 + 0xF4));
    }
}
