/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9a90();                      /* extern */
M2C_UNK func_ov001_0211c928();                      /* extern */

s32 func_ov001_02089384(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void *(**) (M2C_UNK), 0x10)(2);
    M2C_FIELD(arg0, M2C_UNK(**)(void *, void *), 0x18)(M2C_FIELD(arg0, void **, 0), temp_r0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x18) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    temp_r0_2                                           = M2C_FIELD(arg0, void **, 0);
    if (func_01ff9a90(temp_r0_2, M2C_FIELD(temp_r0_2, s8 *, 0x1C)) == 0) {
        return 0;
    }
    func_ov001_0211c928();
    return 1;
}
