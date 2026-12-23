/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02049fb0();                                /* extern */
M2C_UNK func_02057544();                  /* extern */
extern M2C_UNK data_02109760;

s32 func_02049fc4(void) {
    s32 var_r0;

    var_r0 = func_02049fb0();
    if (var_r0 == 0) {
        func_02057544(M2C_FIELD(M2C_FIELD(&data_02109760, void **, 4), u16 **, 4), 2);
        if ((u32) *M2C_FIELD(M2C_FIELD(&data_02109760, void **, 4), u16 **, 4) <= 1U) {
            return 3;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
