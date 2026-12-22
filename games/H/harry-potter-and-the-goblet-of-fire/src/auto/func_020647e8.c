/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a668();                    /* extern */
M2C_UNK func_0203a67c();                            /* extern */

void func_020647e8(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r0_2;
    void **temp_r0;

    func_0203a67c();
    temp_r0   = M2C_FIELD(arg1, void ***, 0x10);
    temp_r0_2 = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x1C)(temp_r0, arg2);
    if (temp_r0_2 != 0) {
        func_0203a668(arg0, temp_r0_2 + 0x1C);
    }
}
