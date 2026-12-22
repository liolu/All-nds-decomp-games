/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0204b4f0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x88);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, s32), 0xF4)(temp_r0, arg1, arg2, arg3 | 8);
}
