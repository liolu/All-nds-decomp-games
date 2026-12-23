/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088240();                    /* extern */

void func_0207d038(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    func_02088240(M2C_FIELD(temp_r2, s32 *, 8) - M2C_FIELD(temp_r2, s32 *, 0xC), M2C_FIELD(temp_r2, s32 *, 0x14));
}
