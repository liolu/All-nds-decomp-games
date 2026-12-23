/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc2e4();                    /* extern */
s32 func_020d2134();                             /* extern */
extern M2C_UNK data_02115680;

s32 func_020cbfa8(void) {
    s32 var_r4;

    var_r4 = func_020d2134(M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), s32 *, 0x508));
    func_020cc2e4(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
