#include "m2c.h"

s32 func_020098f8();
s32 func_020097b4();                       /* extern */
s16 func_02009938();                       /* extern */
extern M2C_UNK data_020fdc9a;

void func_ov023_02200e14(void *arg0) {
    f32 temp_r0;
    s16 temp_r6;

    if (func_020097b4(&data_020fdc9a) != 0) {
        if (M2C_FIELD(arg0, s16 *, 0x468) != 0) {
            M2C_FIELD(arg0, s16 *, 0x460) = (s16) (func_020098f8(&data_020fdc9a) - M2C_FIELD(arg0, s16 *, 0x464));
            M2C_FIELD(arg0, s16 *, 0x462) = (s16) (func_02009938(&data_020fdc9a) - M2C_FIELD(arg0, s16 *, 0x466));
            M2C_FIELD(arg0, s16 *, 0x464) = (s16) func_020098f8(&data_020fdc9a);
            M2C_FIELD(arg0, s16 *, 0x466) = func_02009938(&data_020fdc9a);
            temp_r6                       = M2C_FIELD(arg0, s16 *, 0x460);
            temp_r0                       = (f32) (temp_r6 * temp_r6);
            if ((temp_r0 > 1.0f) && (temp_r0 <= (f32) M2C_FIELD(arg0, s16 *, 0x474)) && ((s32) temp_r6 > 0)) {
                M2C_FIELD(arg0, s16 *, 0x460) = 1;
                M2C_FIELD(arg0, s16 *, 0x462) = 0;
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x460) = 0;
            M2C_FIELD(arg0, s16 *, 0x462) = 0;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x464) = (s16) func_020098f8(&data_020fdc9a);
        M2C_FIELD(arg0, s16 *, 0x466) = func_02009938(&data_020fdc9a);
        M2C_FIELD(arg0, s16 *, 0x468) = 1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x460) = 0;
    M2C_FIELD(arg0, s16 *, 0x462) = 0;
    M2C_FIELD(arg0, s16 *, 0x468) = 0;
}
