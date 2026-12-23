/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018110();                            /* extern */
M2C_UNK func_0205ba88();                            /* extern */

void func_0205fc18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6E8) != 0) {
        func_02018110();
        func_0205ba88();
    }
}
