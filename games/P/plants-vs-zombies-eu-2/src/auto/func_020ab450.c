/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020ab450(void *arg0, s32 arg1) {
    void **temp_r0;

    if ((arg1 != 0x65) && (arg1 != 0x66)) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x14C);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0, 0x8B);
    }
}
