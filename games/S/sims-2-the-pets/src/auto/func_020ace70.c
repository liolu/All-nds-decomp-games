/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d4f20();                    /* extern */

void func_020ace70(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x670);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x670) = 5;
        M2C_FIELD(arg0, u32 *, 0x66C) = (u32) (M2C_FIELD(arg0, u32 *, 0x66C) + 1);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x66C) > (u32) M2C_FIELD(arg0, u32 *, 0x668)) {
            M2C_FIELD(arg0, u32 *, 0x66C) = (u32) M2C_FIELD(arg0, u32 *, 0x664);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x670) = (s32) (temp_r0 - 1);
    }
    func_020d4f20(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u32 *, 0x66C));
}
