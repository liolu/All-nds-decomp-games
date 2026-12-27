#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_0202f228();            /* extern */
extern M2C_UNK data_ov008_021f8108;
extern M2C_UNK data_ov008_021f8128;
extern M2C_UNK data_ov008_021f8134;
extern M2C_UNK data_ov008_021f824c;
extern M2C_UNK data_ov008_021f8254;

void func_ov008_021d8f14(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r5;

    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f8128, &data_ov008_021f8134, &data_ov008_021f8108, 0x430);
    }
    if (arg1 == 0) {
        func_0202e148(&data_ov008_021f824c, &data_ov008_021f8134, &data_ov008_021f8108, 0x431);
    }
    if (arg2 < 0) {
        func_0202e148(&data_ov008_021f8254, &data_ov008_021f8134, &data_ov008_021f8108, 0x432);
    }
    if (arg2 == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x144);
    if (temp_r3 >= 0xA) {
        return;
    }
    var_r5 = 0xA - temp_r3;
    if (var_r5 >= arg2) {
        var_r5 = arg2;
    }
    func_0202f228(arg0 + 0x138 + temp_r3, arg1, var_r5);
    temp_r0                                  = M2C_FIELD(arg0, s32 *, 0x144) + var_r5;
    M2C_FIELD(arg0, s32 *, 0x144)            = temp_r0;
    M2C_FIELD((arg0 + temp_r0), s8 *, 0x138) = 0;
}
