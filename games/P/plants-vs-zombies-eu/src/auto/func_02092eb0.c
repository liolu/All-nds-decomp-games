/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02092eb0(void *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0                       = M2C_FIELD(arg0, void ***, 0x15C);
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x9C)(temp_r0, 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x160);
    if (temp_r0_2 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x9C)(temp_r0_2, 1);
}
