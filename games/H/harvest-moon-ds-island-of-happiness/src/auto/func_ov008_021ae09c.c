#include "m2c.h"

M2C_UNK func_0201abec();                     /* extern */
s32 func_0201c0b0();                                /* extern */
extern s32 data_ov008_021fb6f0;
extern s32 data_ov008_021fcee4;
extern s32 data_ov008_021fcee8;

s32 func_ov008_021ae09c(void) {
    if (data_ov008_021fb6f0 == 0) {
        if (((data_ov008_021fcee8 & 3) == 1) && (func_0201c0b0() != 0x12)) {
            func_0201abec(0xA);
        }
    } else if (data_ov008_021fcee4 == 0) {
        data_ov008_021fcee4 = data_ov008_021fb6f0;
    }
    return data_ov008_021fb6f0;
}
