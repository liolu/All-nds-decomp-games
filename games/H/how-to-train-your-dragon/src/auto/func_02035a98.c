/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02035a74();        /* extern */
s32 func_02035ae8();                           /* extern */

void func_02035a98(s32 arg0, s32 *arg1) {
    s32 sp0;

    sp0 = func_02035ae8(arg1);
    func_02035a74(arg0, *arg1, &sp0, 0);
}
