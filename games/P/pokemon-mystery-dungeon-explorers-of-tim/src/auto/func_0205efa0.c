/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
extern M2C_UNK data_020a9468;
extern M2C_UNK data_022b52e4;

s32 func_0205efa0(void) {
    s32 var_r4;

    func_02002b88(&data_020a9468);
    if (M2C_FIELD(&data_022b52e4, s32 *, 0x8C) != 0) {
        if ((s32) M2C_FIELD(&data_022b52e4, s32 *, 0xAC) > 0) {
            var_r4                                 = 1;
            M2C_FIELD(&data_022b52e4, s32 *, 0xAC) = (s32) (M2C_FIELD(&data_022b52e4, s32 *, 0xAC) - 1);
        } else {
            var_r4 = 0;
        }
    } else {
        var_r4 = 1;
    }
    func_02002d6c(&data_020a9468);
    return var_r4;
}
