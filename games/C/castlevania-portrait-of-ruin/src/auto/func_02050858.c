/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_02008f68();                /* extern */
M2C_UNK func_02050904();                         /* extern */
s32 func_0205149c();                                /* extern */
extern void *data_020ca580;

u32 func_02050858(void) {
    u32 temp_r0;
    u32 var_r0;

    var_r0 = (u32) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) << 0x1F) >> 0x1F;
    if (var_r0 != 0) {
        var_r0 = func_02008f68(1, 0);
    }
    func_02050904(var_r0);
    if ((M2C_FIELD(data_020ca580, u8 *, 0x1C1CC) == 0xFF) && (M2C_FIELD(data_020ca580, u8 *, 0x1C1C4) == 1) &&
        (func_0205149c() != 0)) {
        M2C_FIELD(data_020ca580, u8 *, 0x1C1C4) = 2U;
    }
    temp_r0 = (u32) (M2C_FIELD(data_020ca580, u8 *, 0x1C1CF) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02008f68(0, 0);
}
