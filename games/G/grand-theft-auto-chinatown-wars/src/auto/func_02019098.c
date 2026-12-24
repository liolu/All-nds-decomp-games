/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_020190bc();                                /* extern */
M2C_UNK func_02019630();                            /* extern */

void func_02019098(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187d8();
        func_02019630();
        return;
    }
    if (func_020190bc() == 0) {
        func_020187cc(9);
    }
}
