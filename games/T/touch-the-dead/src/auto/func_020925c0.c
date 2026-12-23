/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208f380();                             /* extern */
M2C_UNK func_020928e8();                    /* extern */
extern M2C_UNK data_020dae80;

s32 func_020925c0(void) {
    s32 var_r4;

    var_r4 = func_0208f380(M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s32 *, 0x508));
    func_020928e8(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
