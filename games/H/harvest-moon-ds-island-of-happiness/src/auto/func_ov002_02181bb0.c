#include "m2c.h"

M2C_UNK func_02057084();            /* extern */

void func_ov002_02181bb0(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s8 *, 0x18) = 3;
    func_02057084(0x6A, 2);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u8), 8)(temp_r0, M2C_FIELD(arg0, u8 *, 0x19));
}
