#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_ov008_021d2800();               /* extern */
extern M2C_UNK data_ov008_021f7518;
extern M2C_UNK data_ov008_021f75e8;
extern M2C_UNK data_ov008_021f75f0;
extern M2C_UNK data_ov008_021f7600;
extern M2C_UNK data_ov008_021f7630;
extern M2C_UNK data_ov008_021f763c;

s32 func_ov008_021d28b0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        func_0202e148(&data_ov008_021f7630, &data_ov008_021f75f0, &data_ov008_021f7518, 0x46);
    }
    if (arg1 == NULL) {
        func_0202e148(&data_ov008_021f75e8, &data_ov008_021f75f0, &data_ov008_021f7518, 0x47);
    }
    if (arg2 <= 0) {
        func_0202e148(&data_ov008_021f763c, &data_ov008_021f75f0, &data_ov008_021f7518, 0x48);
    }
    if (arg3 <= 0) {
        func_0202e148(&data_ov008_021f7600, &data_ov008_021f75f0, &data_ov008_021f7518, 0x49);
    }
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 <= 0) {
        return 0;
    }
    if (arg3 <= 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0)    = arg0;
    M2C_FIELD(arg1, s8 **, 4)    = NULL;
    M2C_FIELD(arg1, s32 *, 8)    = 0;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = arg3;
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    if (func_ov008_021d2800(arg1, arg2) == 0) {
        return 0;
    }
    *M2C_FIELD(arg1, s8 **, 4) = 0;
    return 1;
}
