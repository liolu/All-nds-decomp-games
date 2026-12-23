/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ce578();                  /* extern */
s32 func_020d19c0();                                /* extern */
extern M2C_UNK data_021177c0;

s32 func_020d19d4(void) {
    s32 var_r0;

    var_r0 = func_020d19c0();
    if (var_r0 == 0) {
        func_020ce578(M2C_FIELD(M2C_FIELD(&data_021177c0, void **, 4), u16 **, 4), 2);
        if ((u32) *M2C_FIELD(M2C_FIELD(&data_021177c0, void **, 4), u16 **, 4) <= 1U) {
            return 3;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
