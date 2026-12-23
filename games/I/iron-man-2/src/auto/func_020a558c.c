/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a553c();                 /* extern */

void func_020a558c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_020a553c(arg0, 1);
    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0, 8);
}
