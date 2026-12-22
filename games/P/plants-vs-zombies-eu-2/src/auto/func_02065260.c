/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020614e0_unk();         /* extern */

void func_02065260(void *arg0, M2C_UNK arg1) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xB8);
    if (M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK), 0x114)(temp_r0, 4) != 0) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xB8);
    if (M2C_FIELD(*temp_r0_2, s32(**)(void **, M2C_UNK), 0x114)(temp_r0_2, 3) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5B10) = (s32) (M2C_FIELD(arg0, s32 *, 0x5B10) + 1);
    func_020614e0_unk(arg0, arg1);
}
