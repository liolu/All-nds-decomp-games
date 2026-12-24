/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210cd64();                           /* extern */
s32 func_021454b0();             /* extern */
extern M2C_UNK data_02157330;

s32 func_0210dac4(s32 arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(func_0210cd64(0x10), u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0 == 0) || (temp_r0 == 6)) && (func_021454b0(arg0 + 0xC, &data_02157330, 8) == 0)) {
        return 8;
    }
    return 0;
}
