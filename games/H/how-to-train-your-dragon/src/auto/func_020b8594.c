/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203908c();                         /* extern */
M2C_UNK func_0203ba6c();                    /* extern */

void func_020b8594(void *arg0, s32 arg1) {
    s32 temp_r0;

    func_0203908c(arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_0203ba6c(temp_r0, arg1);
    }
}
