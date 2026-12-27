#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_ov008_021cf5fc();                  /* extern */
extern M2C_UNK data_ov008_021f7548;
extern M2C_UNK data_ov008_021f75e8;
extern M2C_UNK data_ov008_021f75f0;
extern M2C_UNK data_ov008_021f7600;
extern M2C_UNK data_ov008_021f7614;

s32 func_ov008_021d2800(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f75e8, &data_ov008_021f75f0, &data_ov008_021f7548, 0x22);
    }
    if (arg1 <= 0) {
        func_0202e148(&data_ov008_021f7600, &data_ov008_021f75f0, &data_ov008_021f7548, 0x23);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0202e148(&data_ov008_021f7614, &data_ov008_021f75f0, &data_ov008_021f7548, 0x24);
    }
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 <= 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 8) + arg1;
    temp_r0 = func_ov008_021cf5fc(M2C_FIELD(arg0, s32 *, 4), temp_r4);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = temp_r4;
    return 1;
}
