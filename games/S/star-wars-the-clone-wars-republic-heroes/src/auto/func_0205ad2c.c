/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056470();                  /* extern */
s32 func_0205ad18();                                /* extern */
extern M2C_UNK data_020b53e0;

s32 func_0205ad2c(void) {
    s32 var_r0;

    var_r0 = func_0205ad18();
    if (var_r0 == 0) {
        func_02056470(M2C_FIELD(M2C_FIELD(&data_020b53e0, void **, 4), u16 **, 4), 2);
        if ((u32) *M2C_FIELD(M2C_FIELD(&data_020b53e0, void **, 4), u16 **, 4) <= 1U) {
            return 3;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
