#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
extern M2C_UNK data_ov008_021f76b0;
extern M2C_UNK data_ov008_021f76e4;
extern M2C_UNK data_ov008_021f76f0;

void func_ov008_021d3340(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK (*temp_ip)(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32);

    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f76e4, &data_ov008_021f76f0, &data_ov008_021f76b0, 0x4C);
    }
    temp_ip = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32), 0x40);
    if (temp_ip == NULL) {
        return;
    }
    temp_ip(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2, M2C_FIELD(arg0, s32 *, 0x124),
            M2C_FIELD(arg0, s32 *, 0x128), M2C_FIELD(arg0, s32 *, 0x48));
}
