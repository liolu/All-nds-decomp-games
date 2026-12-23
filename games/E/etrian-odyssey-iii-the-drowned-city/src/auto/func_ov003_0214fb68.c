/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020697d8();           /* extern */
void *func_ov003_0214fab0();                        /* extern */
M2C_UNK func_ov003_0215083c();               /* extern */

void func_ov003_0214fb68(s32 arg0) {
    void *temp_r1;

    temp_r1 = func_ov003_0214fab0();
    if (arg0 != 0) {
        M2C_FIELD(temp_r1, s32 *, 4)    = 4;
        M2C_FIELD(temp_r1, s32 *, 0x34) = (s32) M2C_FIELD(temp_r1, s32 *, 0x30);
        func_020697d8(M2C_FIELD(temp_r1, s32 *, 0x28), M2C_FIELD(temp_r1, s32 *, 0x30), 1);
        func_ov003_0215083c(0);
        return;
    }
    M2C_FIELD(temp_r1, s32 *, 4) = 2;
    func_020697d8(M2C_FIELD(temp_r1, s32 *, 0x28), M2C_FIELD(temp_r1, s32 *, 0x30), 0);
    func_ov003_0215083c(1);
}
