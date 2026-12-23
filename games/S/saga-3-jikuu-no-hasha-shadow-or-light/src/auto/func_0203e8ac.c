/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203e8ac(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        return 0;
    }
    var_r0 = M2C_FIELD(temp_r0, s32 *, 0x38);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
