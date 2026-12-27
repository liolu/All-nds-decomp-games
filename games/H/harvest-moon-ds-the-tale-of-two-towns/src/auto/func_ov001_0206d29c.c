/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0206a33c();                          /* extern */
s32 func_ov001_0206a410();                    /* extern */
void *func_ov001_020e2290();                        /* extern */
extern void *data_02052694;

void func_ov001_0206d29c(void) {
    u8 temp_r0;
    u8 temp_r1;
    void *temp_r5;

    temp_r0 = M2C_FIELD(data_02052694, u8 *, 0x65);
    if ((u32) temp_r0 < 0x11U) {
        return;
    }
    if ((u32) temp_r0 >= 0x16U) {
        return;
    }
    temp_r5 = func_ov001_020e2290();
    if ((func_ov001_0206a33c() != 0) || (func_ov001_0206a410(temp_r5) != 0) ||
        (temp_r1 = M2C_FIELD(temp_r5, u8 *, 0x1C), (temp_r1 == 7)) ||
        ((temp_r1 == 9) && ((s32) M2C_FIELD(data_02052694, s32 *, 0) > 0xAA00)) || (temp_r1 == 0xA)) {
        M2C_FIELD(data_02052694, s16 *, 0x3A) = 0x202;
        return;
    }
    M2C_FIELD(data_02052694, s16 *, 0x3A) = 0x18;
}
