/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02046ad0();                             /* extern */
M2C_UNK func_0204c560();                    /* extern */
extern M2C_UNK data_020cbce0;

s32 func_0204c338(void) {
    s32 var_r4;

    var_r4 = func_02046ad0(M2C_FIELD(M2C_FIELD(&data_020cbce0, void **, 8), s32 *, 0x508));
    func_0204c560(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
