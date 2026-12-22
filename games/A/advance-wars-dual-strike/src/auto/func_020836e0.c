/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02112e08();    /* extern */
extern M2C_UNK data_022cc028;

s32 func_020836e0(M2C_UNK arg0) {
    u8 var_r4;

    var_r4 = M2C_FIELD(&data_022cc028, u8 *, 0x21) + 1;
    if (var_r4 == 0x10) {
        var_r4 = 0;
    }
    if (var_r4 == M2C_FIELD(&data_022cc028, u8 *, 0x20)) {
        return 0;
    }
    func_02112e08(arg0, (M2C_UNK *) ((s8 *) &data_022cc028 + (M2C_FIELD(&data_022cc028, u8 *, 0x21) * 2)), 2);
    M2C_FIELD(&data_022cc028, u8 *, 0x21) = var_r4;
    return 1;
}
