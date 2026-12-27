#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
extern M2C_UNK data_ov008_021f7558;
extern M2C_UNK data_ov008_021f75e8;
extern M2C_UNK data_ov008_021f75f0;
extern M2C_UNK data_ov008_021f7630;
extern M2C_UNK data_ov008_021f764c;
extern M2C_UNK data_ov008_021f7658;

s32 func_ov008_021d29cc(s32 arg0, void *arg1, s8 *arg2, s32 arg3) {
    if (arg0 == 0) {
        func_0202e148(&data_ov008_021f7630, &data_ov008_021f75f0, &data_ov008_021f7558, 0x77);
    }
    if (arg1 == NULL) {
        func_0202e148(&data_ov008_021f75e8, &data_ov008_021f75f0, &data_ov008_021f7558, 0x78);
    }
    if (arg2 == NULL) {
        func_0202e148(&data_ov008_021f764c, &data_ov008_021f75f0, &data_ov008_021f7558, 0x79);
    }
    if (arg3 <= 0) {
        func_0202e148(&data_ov008_021f7658, &data_ov008_021f75f0, &data_ov008_021f7558, 0x7A);
    }
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 == NULL) {
        return 0;
    }
    if (arg3 <= 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0)    = arg0;
    M2C_FIELD(arg1, s8 **, 4)    = arg2;
    M2C_FIELD(arg1, s32 *, 8)    = arg3;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x18) = 1;
    M2C_FIELD(arg1, s32 *, 0x1C) = 1;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    *M2C_FIELD(arg1, s8 **, 4)   = 0;
    return 1;
}
