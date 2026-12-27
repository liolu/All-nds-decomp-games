/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0226b2fc(); /* extern */
s32 func_ov003_02274a0c();       /* extern */
M2C_UNK func_ov003_02274c94(); /* extern */
extern M2C_UNK data_ov003_022a8b34;

s32 func_ov003_0226cb24(void **arg0) {
    s32 sp0;
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *arg0;
    temp_r0 = func_ov003_02274a0c(arg0, M2C_FIELD(temp_r4, s32 *, 0x1F0), &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (sp0 == 4) {
        func_ov003_02274c94(arg0, 0x107, &data_ov003_022a8b34);
        func_ov003_0226b2fc(arg0, 4, 1);
        return 4;
    }
    if (sp0 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x1F4) = 2;
    return 0;
}
