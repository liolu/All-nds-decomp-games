#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
extern M2C_UNK data_ov008_021f76c8;
extern M2C_UNK data_ov008_021f76e4;
extern M2C_UNK data_ov008_021f76f0;

void func_ov008_021d32c4(void *arg0) {
    s32 (*temp_ip)(s32, s32, s32, s32, s32);
    s32 temp_r0;
    s32 var_r4;

    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f76e4, &data_ov008_021f76f0, &data_ov008_021f76c8, 0x1B);
    }
    temp_ip = M2C_FIELD(arg0, s32(**)(s32, s32, s32, s32, s32), 0x44);
    if (temp_ip == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0xE8);
    } else {
        var_r4 = 0;
    }
    temp_r0 = temp_ip(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x3C), var_r4, M2C_FIELD(arg0, s32 *, 0x124),
                      M2C_FIELD(arg0, s32 *, 0x48));
    if (var_r4 == 0) {
        return;
    }
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x100) = 1;
    }
}
