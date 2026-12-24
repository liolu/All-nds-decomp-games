/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111314();                                /* extern */
void *func_02126ce8();                           /* extern */

s32 func_02120510(s32 arg0) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_02111314();
    if (var_r0 == -1) {
        temp_r0 = func_02126ce8(arg0);
        if (temp_r0 == NULL) {
            return 0;
        }
        var_r0 = **M2C_FIELD(temp_r0, s32 ***, 0xC);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
