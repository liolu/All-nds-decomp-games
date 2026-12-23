/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216a1d0();                  /* extern */
s32 func_0216d604();                                /* extern */
extern M2C_UNK data_021b81dc;

s32 func_0216d618(void) {
    s32 var_r0;

    var_r0 = func_0216d604();
    if (var_r0 == 0) {
        func_0216a1d0(M2C_FIELD(M2C_FIELD(&data_021b81dc, void **, 4), u16 **, 4), 2);
        if ((u32) *M2C_FIELD(M2C_FIELD(&data_021b81dc, void **, 4), u16 **, 4) <= 1U) {
            return 3;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
