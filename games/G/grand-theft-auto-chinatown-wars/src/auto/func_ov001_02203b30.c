/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021438fc();               /* extern */
extern M2C_UNK data_ov001_0221c2b0;

s32 func_ov001_02203b30(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = arg0 * arg1;
    temp_r0 = M2C_FIELD(&data_ov001_0221c2b0, s32 (**)(s32), 4)(temp_r4);
    if (temp_r0 != 0) {
        func_021438fc(temp_r0, 0, temp_r4);
    }
    return temp_r0;
}
