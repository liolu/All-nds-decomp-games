/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c7c34();                 /* extern */

void func_020c7c80(void *arg0) {
    void **temp_r0;

    func_020c7c34(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    temp_r0                     = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0, 4);
}
