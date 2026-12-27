#include "m2c.h"

M2C_UNK func_ov005_0216c2e8();                      /* extern */
s32 func_ov008_021be060();                          /* extern */
extern s32 data_ov008_021fdcd8;

s32 func_ov008_021cc474(void) {
    if (func_ov008_021be060() != 0) {
        return 1;
    }
    if ((data_ov008_021fdcd8 != 2) && (data_ov008_021fdcd8 != 3)) {
        return 0xD;
    }
    func_ov005_0216c2e8();
    data_ov008_021fdcd8 = 6;
    return 0;
}
