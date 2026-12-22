/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02114014;
extern M2C_UNK data_02114698;
extern M2C_UNK data_02141120;

s32 func_0208a9c4(s32 arg0) {
    M2C_UNK *var_r0;

    if ((M2C_FIELD(&data_02141120, u8 *, 0x959) != 0) && (arg0 == 0x1F)) {
        var_r0 = &data_02114014;
    } else {
        var_r0 = (M2C_UNK *) (((arg0 - 0x1F) * 0x274) + (s32) &data_02114698);
    }
    return M2C_FIELD(var_r0, s32 *, 0x264);
}
