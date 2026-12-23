/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208af38();                                /* extern */
M2C_UNK func_02094380();                  /* extern */
extern M2C_UNK data_020c7580;

s32 func_0208af4c(void) {
    s32 var_r0;

    var_r0 = func_0208af38();
    if (var_r0 == 0) {
        func_02094380(M2C_FIELD(M2C_FIELD(&data_020c7580, void **, 4), u16 **, 4), 2);
        if ((u32) *M2C_FIELD(M2C_FIELD(&data_020c7580, void **, 4), u16 **, 4) <= 1U) {
            return 3;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
