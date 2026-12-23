/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02002f70(); /* extern */
M2C_UNK func_02054348();                      /* extern */
M2C_UNK func_0207766c();                            /* extern */

void func_02077d9c(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    if (arg0 != NULL) {
        func_0207766c();
        if (arg0 != NULL) {
            sp8 = arg0 + 4;
            sp4 = M2C_FIELD(arg0, s32 *, 8);
            func_02002f70(&sp0, arg0, &sp4, &sp8);
            func_02054348(arg0);
        }
    }
}
