#include "m2c.h"

M2C_UNK func_02032fa4();                            /* extern */
s32 func_0203d400();                                /* extern */

s32 func_0203de24(void *arg0) {
    func_02032fa4();
    if (func_0203d400() != 0) {
        return M2C_FIELD(arg0, s32 *, 0x18) << 0xA;
    }
    return (M2C_FIELD(arg0, s32 *, 0x14) * M2C_FIELD(arg0, s32 *, 0x18)) << 5;
}
