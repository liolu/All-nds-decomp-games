/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_020188c8();                                /* extern */

void func_020188a4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187d8();
        func_020187cc(9);
        return;
    }
    if (func_020188c8() == 0) {
        func_020187cc(9);
    }
}
