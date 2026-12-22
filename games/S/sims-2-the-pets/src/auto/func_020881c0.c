/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5ee0();                      /* extern */

s32 func_020881c0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4) & 1;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    func_020d5ee0(arg0 + 0x12C8);
    func_020d5ee0(arg0 + 0xC8C);
    func_020d5ee0(arg0 + 0x650);
    func_020d5ee0(arg0 + 0x14);
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) & ~1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    return temp_r0;
}
