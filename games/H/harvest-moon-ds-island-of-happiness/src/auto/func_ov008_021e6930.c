#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_02031aa8();               /* extern */
extern M2C_UNK data_ov008_021f9a90;
extern M2C_UNK data_ov008_021f9abc;
extern M2C_UNK data_ov008_021f9acc;
extern M2C_UNK data_ov008_021f9adc;

void func_ov008_021e6930(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_0202e148(&data_ov008_021f9abc, &data_ov008_021f9acc, &data_ov008_021f9a90, 0x2F);
    }
    if (arg1 == 0) {
        func_0202e148(&data_ov008_021f9adc, &data_ov008_021f9acc, &data_ov008_021f9a90, 0x30);
    }
    func_02031aa8(arg0, arg1, arg2);
    M2C_FIELD((arg0 + arg2), s8 *, -1) = 0;
}
