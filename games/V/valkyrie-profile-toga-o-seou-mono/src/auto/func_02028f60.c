/* compiler: 2.0/sp1p5 */
/* Reconstructed from USA ARM9 at 0x020c3740 (204 bytes).
 * Names and types are inferred from the binary.
 */
#include "m2c.h"

s32 func_0202891c(M2C_UNK *, M2C_UNK *, s32 *, u32, s32); /* extern */
M2C_UNK func_02028ae0(M2C_UNK *, M2C_UNK *, s32, u32); /* extern */
extern M2C_UNK data_020af2e4;
extern M2C_UNK data_020af2e8;

s32 func_02028f60(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 var_r0;
    u32 var_r4;

    if (arg0 == 0) {
        var_r4 = 8;
    } else {
        var_r4 = (arg0 + 7) & ~7;
    }
    if (var_r4 >= 0x7FFF8U) {
        return 0;
    }
    if (arg1 != 0) {
        var_r0 = func_0202891c(&data_020af2e4, &data_020af2e8, &sp4, var_r4, 8);
        if ((u32) (sp4 + var_r4) > 0x10000U) {
            func_02028ae0(&data_020af2e4, &data_020af2e8, sp4, var_r4);
            return 0;
        }
        goto block_9;
    }
    var_r0 = func_0202891c(&data_020af2e4, &data_020af2e8, &sp4, var_r4, 0x10);
block_9:
    if (var_r0 == 0) {
        return 0;
    }
    return ((var_r4 >> 3) << 0x10) | ((u32) (sp4 << 0xD) >> 0x10);
}
