#include "m2c.h"

M2C_UNK func_020bb544();                /* extern */
M2C_UNK func_020bb55c();                         /* extern */
extern s32 data_02115208;

void func_ov002_02194508(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    if ((arg1 == 0x35) && (M2C_FIELD(arg0, s32 *, 0x20) == 1)) {
        func_020bb544(data_02115208, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r0 >= 0x35) && (temp_r0 <= 0x39) &&
        ((temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C), (temp_r0_2 < 0x35)) || (temp_r0_2 > 0x39))) {
        func_020bb55c(data_02115208);
        func_020bb544(data_02115208, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x789C) = 1;
}
