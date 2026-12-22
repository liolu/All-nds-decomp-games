/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cfe3c();                         /* extern */
M2C_UNK func_020d02f0();            /* extern */

void func_020d0348(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r4;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return;
    }
    temp_r4 = (arg1 * 0x2C) + M2C_FIELD(arg0, s32 *, 0);
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x18);
    if ((M2C_FIELD(temp_r4, s16 *, 0x2A) & 2) && (temp_r1 != 0)) {
        func_020d02f0(arg0, temp_r1, M2C_FIELD(temp_r4, s32 *, 0x1C));
    }
    func_020cfe3c(temp_r4);
}
