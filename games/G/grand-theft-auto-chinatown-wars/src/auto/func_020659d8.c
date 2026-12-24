/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020640b4();                            /* extern */

void func_020659d8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70C) = arg1;
    func_020640b4();
}
