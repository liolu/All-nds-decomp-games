/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02026b0c();    /* extern */
M2C_UNK func_0209a2b8();                            /* extern */
extern M2C_UNK func_0209ab64;

void func_0209bac4(void *arg0) {
    s32 temp_r0;

    func_0209a2b8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1E0);
    if (temp_r0 != 0) {
        func_02026b0c(temp_r0, 0x30, 8, &func_0209ab64);
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    }
}
