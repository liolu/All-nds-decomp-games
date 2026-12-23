/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209e378();                            /* extern */

void func_0209e39c(void *arg0) {
    void **temp_r0;

    func_0209e378();
    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0, 8);
}
