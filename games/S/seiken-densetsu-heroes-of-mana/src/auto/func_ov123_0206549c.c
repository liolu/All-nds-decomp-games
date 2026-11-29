/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
void *func_ov123_02063aac();                        /* extern */
s32 func_ov123_020653c4();                          /* extern */

s32 func_ov123_0206549c(void) {
    s32 temp_r5;
    s32 var_r4;
    void *temp_r0;

    temp_r5 = func_02010560();
    temp_r0 = func_ov123_02063aac();
    var_r4  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r4 = func_ov123_020653c4();
    }
    func_02010574(temp_r5);
    return var_r4;
}
