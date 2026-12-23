/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205bbfc(); /* extern */

void func_0205b894(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp4;

    sp4 = M2C_FIELD(arg1, s32 *, 4);
    func_0205bbfc(arg0, arg1 + 8, &sp4, arg2, arg3);
}
