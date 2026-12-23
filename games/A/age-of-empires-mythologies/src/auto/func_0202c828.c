/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202c860();                  /* extern */
M2C_UNK func_0202c8bc();             /* extern */

void func_0202c828(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 sp4;
    s32 sp0;

    if (arg2 == 0) {
        if (arg3 == NULL) {
            sp4 = 3;
            func_0202c860(&sp4, arg0);
            return;
        }
        sp0 = 3;
        func_0202c8bc(arg1, &sp0, arg0);
        *arg3 -= 1;
    }
}
