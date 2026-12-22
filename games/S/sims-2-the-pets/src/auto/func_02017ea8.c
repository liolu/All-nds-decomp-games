/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02020c9c();            /* extern */
s32 func_0202fb38();                             /* extern */

void func_02017ea8(void *arg0, M2C_UNK arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r2                          = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r2, u32 *, 0x124) = (u32) (M2C_FIELD(temp_r2, u32 *, 0x124) + 1);
    temp_r1                          = M2C_FIELD(arg0, void **, 8);
    if ((u32) M2C_FIELD(temp_r1, u32 *, 0x124) <= 0x2BCU) {
        return;
    }
    if (func_0202fb38(M2C_FIELD(temp_r1, s32 *, 0x78)) == 0) {
        return;
    }
    func_02020c9c(arg1, 1);
}
