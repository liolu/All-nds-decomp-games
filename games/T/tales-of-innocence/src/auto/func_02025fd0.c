/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204a790();                       /* extern */
extern M2C_UNK func_02025fec;

s32 func_02025fd0(void) {
    if (func_0204a790(&func_02025fec) != 2) {
        func_02025bf4();
        return 0;
    }
    return 1;
}
