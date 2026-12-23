/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204a83c();                       /* extern */
extern M2C_UNK func_02026274;

s32 func_02026258(void) {
    if (func_0204a83c(&func_02026274) != 2) {
        func_02025bf4();
        return 0;
    }
    return 1;
}
