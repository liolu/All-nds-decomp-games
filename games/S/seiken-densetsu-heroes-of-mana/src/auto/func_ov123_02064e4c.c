/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02010f74(s32, M2C_UNK, s32);             /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
void *func_ov123_02063aac();                        /* extern */

void func_ov123_02064e4c(void) {
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0;
    s32 n;

    temp_r4 = func_02010560();
    temp_r0 = func_ov123_02063aac();
    if (temp_r0 == NULL) {
        func_02010574(temp_r4);
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x2270);
    if (temp_r0_2 != 0) {
        n = M2C_FIELD(temp_r0, s32 *, 0x2274);
        if (n > 0) {
            func_02010f74(temp_r0_2, 0, n);
        }
    }
    func_02010574(temp_r4);
}
