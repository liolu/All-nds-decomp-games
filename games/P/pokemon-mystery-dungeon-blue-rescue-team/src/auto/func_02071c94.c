/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02078a4c();  /* extern */
M2C_UNK func_0207d4d0();                      /* extern */
M2C_UNK func_0207d4e8();                      /* extern */

s32 func_02071c94(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_02078a4c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_0207d4e8(arg0 + 8);
    func_0207d4d0(arg0 + 0x14);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x24) | 2;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    return temp_r0;
}
