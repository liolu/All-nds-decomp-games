/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02102d18(...);
extern M2C_UNK data_021f2250;

s32 func_02102d4c(s32 arg0) {
    s32 var_r4;

    if ((M2C_FIELD(&data_021f2250, s8 **, 0xC) == NULL) || (arg0 == 0)) {
        return (s32) (-1);
    }
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(M2C_FIELD(&data_021f2250, s8 **, 0xC), s32 *, 0x14) > 0) {
        do {
            if (arg0 == func_02102d18(var_r4)) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(M2C_FIELD(&data_021f2250, s8 **, 0xC), s32 *, 0x14));
    }
    return (s32) (-1);
}
}
