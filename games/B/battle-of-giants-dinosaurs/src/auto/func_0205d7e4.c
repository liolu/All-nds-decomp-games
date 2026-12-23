/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02014d7c();                             /* extern */
s32 func_0203d500();                             /* extern */

void func_0205d7e4(s32 *arg0, s32 arg1) {
    *arg0 = func_0203d500(func_02014d7c(arg1) + 0x90);
}
