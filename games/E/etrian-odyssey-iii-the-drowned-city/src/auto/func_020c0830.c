/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020bf2a8();                              /* extern */
void *func_020bfe94();                            /* extern */
void *func_020c07d4();                  /* extern */

s32 func_020c0830(M2C_UNK arg0) {
    u16 temp_r0_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_4;

    temp_r0 = func_020bf2a8();
    if (M2C_FIELD(temp_r0, s32 *, 0x87C) == -1) {
        return 0;
    }
    temp_r0_2 = func_020bfe94(M2C_FIELD(temp_r0, u8 *, 0x8B9));
    temp_r0_3 = M2C_FIELD(temp_r0_2, u16 *, 0xBC);
    if (!(temp_r0_3 & 1) && !(temp_r0_3 & 2)) {
        temp_r0_4 = func_020c07d4(M2C_FIELD(temp_r0, s32 *, 0x87C), arg0);
        if ((M2C_FIELD(temp_r0_4, s32 *, 0x18) == 1) &&
            ((s32) M2C_FIELD(temp_r0_2, s16 *, 0xA2) >= (s32) M2C_FIELD(temp_r0_4, s32 *, 0x10))) {
            return 1;
        }
    }
    return 0;
}
