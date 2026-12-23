/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e624();                            /* extern */

void func_0201eebc(void *arg0, s32 arg1) {
    void **temp_r0;

    func_0201e624();
    temp_r0 = M2C_FIELD(arg0, void ***, 0xE0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x44)(temp_r0, arg1);
}
