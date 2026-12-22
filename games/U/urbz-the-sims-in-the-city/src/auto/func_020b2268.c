/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e028();   /* extern */
extern M2C_UNK data_02141b20;
extern void *data_0214a154;

s32 func_020b2268(void) {
    u8 var_r1;

    if (M2C_FIELD(&data_02141b20, u16 *, 0xFC) & 0x800) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == M2C_FIELD(data_0214a154, u8 *, 0xF0)) {
        return 0;
    }
    func_0204e028(0x12, 0, 0);
    return 1;
}
