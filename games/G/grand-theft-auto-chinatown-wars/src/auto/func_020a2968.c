/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02059a60();                 /* extern */

void func_020a2968(void **arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                          = *arg0;
    M2C_FIELD(temp_r0, s32 *, 0x140) = arg1;
    func_02059a60(temp_r0, 0);
}
