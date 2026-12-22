/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_021743f4;

void func_0200d014(M2C_UNK *arg0) {
    M2C_UNK *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = &data_021743f4;
    }
    *(s32 *) 0x04000580 = M2C_FIELD(var_r0, s32 *, 0) | (M2C_FIELD(var_r0, s32 *, 4) << 8) |
                          (M2C_FIELD(var_r0, s32 *, 8) << 0x10) | (M2C_FIELD(var_r0, s32 *, 0xC) << 0x18);
}
