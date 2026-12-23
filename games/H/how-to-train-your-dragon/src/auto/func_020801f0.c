/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ef70();                 /* extern */

void func_020801f0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
        func_0207ef70(arg0, 0);
    }
}
