/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020160ec();                  /* extern */
M2C_UNK func_020ff97c();                    /* extern */

void func_02015e6c(s32 arg0, s32 arg1) {
    s32 sp0;

    func_020160ec(&sp0, arg0);
    func_020ff97c(sp0, arg1);
}
