#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
extern M2C_UNK data_ov008_021f9f64;
extern M2C_UNK data_ov008_021f9fd0;
extern M2C_UNK data_ov008_021f9fdc;

void func_ov008_021e99d4(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f9fdc, &data_ov008_021f9fd0, &data_ov008_021f9f64, 0x1D0);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}
