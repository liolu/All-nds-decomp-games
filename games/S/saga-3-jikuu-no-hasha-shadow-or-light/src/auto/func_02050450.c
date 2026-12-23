/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02050438();                                /* extern */

s32 func_02050450(void *arg0) {
    s32 *temp_r0;
    s32 var_r1;

    if (func_02050438() != 0) {
        var_r1  = 1;
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 **, 0xC);
        if (temp_r0 == NULL) {
            var_r1 = 0;
        }
        if (var_r1 != 0) {
            return *temp_r0;
        }
        return 0;
    }
    return 0;
}
