/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02090598();         /* extern */
M2C_UNK func_02090974();                            /* extern */
extern M2C_UNK data_020d5cd4;
extern M2C_UNK func_02090968;

s32 func_020905e0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02090598(arg0, &func_02090968, 0);
    M2C_FIELD(&data_020d5cd4, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_02090974();
    }
    return M2C_FIELD(&data_020d5cd4, s32 *, 0x24);
}
