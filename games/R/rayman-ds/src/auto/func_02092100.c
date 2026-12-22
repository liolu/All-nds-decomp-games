/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
extern u8 data_020b8eac;
extern M2C_UNK data_020dff6c;

s32 func_02092100(void) {
    u32 temp_r1;

    if ((u32) M2C_FIELD(&data_020dff6c, u32 *, 0xCC) > 0x32U) {
        func_02046044(0);
        func_02045eb0(7, data_020b8eac, 0, 5, -1, 0xFF, 0xFF, 0);
    }
    temp_r1                                = M2C_FIELD(&data_020dff6c, u32 *, 0xCC) + 1;
    M2C_FIELD(&data_020dff6c, u32 *, 0xCC) = temp_r1;
    return temp_r1 - 1;
}
