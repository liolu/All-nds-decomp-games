/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205130c(void *arg0) {
    s32 var_r4;
    void **temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xD10);
    var_r4 = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(*temp_r0, s32 (**)(), 0xC)(temp_r0) != 0)) {
        var_r4 = 1;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 4);
    if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s32 *, 0x94) != 2)) {
        var_r4 = 1;
    }
    return var_r4;
}
