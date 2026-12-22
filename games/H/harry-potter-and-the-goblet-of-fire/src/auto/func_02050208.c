/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203aaec();                      /* extern */

void func_02050208(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x10);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x38)(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
    func_0203aaec(arg0);
}
