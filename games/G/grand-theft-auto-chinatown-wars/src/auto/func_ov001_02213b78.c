/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02213668();                      /* extern */
M2C_UNK func_ov001_02213b10();                      /* extern */
extern void *data_ov001_0221d948;

s32 func_ov001_02213b78(void) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90);
    if ((temp_r0 == 1) || (temp_r0 == 0x1A) || (temp_r0 == 0x1D)) {
        func_ov001_02213b10();
        func_ov001_02213668();
        M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90) = 2U;
        return 1;
    }
    return 0;
}
