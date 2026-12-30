#include "m2c.h"

s32 func_020099b4();
s32 func_02009870();                       /* extern */
s16 func_020099f4();                       /* extern */
extern M2C_UNK data_02100d3a;

void func_ov023_02203854(void *arg0) {
    f32 temp_r0;
    s16 temp_r6;

    if (func_02009870(&data_02100d3a) != 0) {
        if (M2C_FIELD(arg0, s16 *, 0x468) != 0) {
            M2C_FIELD(arg0, s16 *, 0x460) = (s16) (func_020099b4(&data_02100d3a) - M2C_FIELD(arg0, s16 *, 0x464));
            M2C_FIELD(arg0, s16 *, 0x462) = (s16) (func_020099f4(&data_02100d3a) - M2C_FIELD(arg0, s16 *, 0x466));
            M2C_FIELD(arg0, s16 *, 0x464) = (s16) func_020099b4(&data_02100d3a);
            M2C_FIELD(arg0, s16 *, 0x466) = func_020099f4(&data_02100d3a);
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
        M2C_FIELD(arg0, s16 *, 0x464) = (s16) func_020099b4(&data_02100d3a);
        M2C_FIELD(arg0, s16 *, 0x466) = func_020099f4(&data_02100d3a);
        M2C_FIELD(arg0, s16 *, 0x468) = 1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x460) = 0;
    M2C_FIELD(arg0, s16 *, 0x462) = 0;
    M2C_FIELD(arg0, s16 *, 0x468) = 0;
}
