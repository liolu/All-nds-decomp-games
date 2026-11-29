/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200e084(s32);                 /* extern */
M2C_UNK func_0200df7c();                           /* extern */
void *func_ov123_0206a728();                        /* extern */

void func_ov123_02069c8c(void) {
    void *temp_r0;

    temp_r0 = func_ov123_0206a728();
    if (temp_r0 == NULL) {
        return;
    }
    func_0200df7c();
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) > 1U) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_0200e084(M2C_FIELD(temp_r0, s32 *, 0));
}
