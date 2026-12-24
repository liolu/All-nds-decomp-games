/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fcbc4;

s32 func_02141cfc(s32 arg0) {
    u16 var_r1;

    var_r1 = 0;
    if ((s32) M2C_FIELD(&data_021fcbc4, s32 *, 0xC) > 0) {
        do {
            if (!((1 << var_r1) & M2C_FIELD((M2C_FIELD(&data_021fcbc4, s32 *, 4) + ((arg0 - 1) * 4)), s32 *, 0x1E0))) {
                return 0;
            }
            var_r1 += 1;
        } while ((s32) var_r1 < (s32) M2C_FIELD(&data_021fcbc4, s32 *, 0xC));
    }
    return 1;
}
