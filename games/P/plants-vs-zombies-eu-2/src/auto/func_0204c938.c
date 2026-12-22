/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0204c938(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x100);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK, M2C_UNK), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0xB4), arg1, arg2);
}
