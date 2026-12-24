/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d63c();                             /* extern */
M2C_UNK func_021417f4();                    /* extern */
extern M2C_UNK data_021fcb80;

s32 func_021414b8(void) {
    s32 var_r4;

    var_r4 = func_0213d63c(M2C_FIELD(M2C_FIELD(&data_021fcb80, void **, 8), s32 *, 0x508));
    func_021417f4(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
