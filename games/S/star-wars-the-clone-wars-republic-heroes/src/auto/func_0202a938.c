/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c0404;

s32 func_0202a938(void *arg0) {
    s32 var_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 4), void **, 0xB4), void **, 0xC);
    var_r0  = 0;
    if ((temp_r2 != NULL) && (temp_r2 != &data_020c0404)) {
        var_r0 = M2C_FIELD(temp_r2, s32 *, 4);
    }
    return var_r0;
}
