/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02265714(); /* extern */
M2C_UNK func_ov003_02274cb8();    /* extern */
extern M2C_UNK data_ov003_022a8e5c;
extern M2C_UNK func_ov003_0226ed50;

s32 func_ov003_0226ed78(void **arg0) {
    s32 temp_r0;
    void *temp_r5;

    temp_r5                          = *arg0;
    temp_r0                          = func_ov003_02265714(8, 1, &func_ov003_0226ed50);
    M2C_FIELD(temp_r5, s32 *, 0x3B4) = temp_r0;
    if (temp_r0 != 0) {
        return 0;
    }
    func_ov003_02274cb8(arg0, &data_ov003_022a8e5c);
    return 1;
}
