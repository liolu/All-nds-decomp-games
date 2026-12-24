/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c26dc();                 /* extern */
M2C_UNK func_020c8284();                            /* extern */

void func_020c8264(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) <= 0) {
        func_020c8284(arg0);
    }
    func_020c26dc(arg0, arg1);
}
