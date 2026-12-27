#include "m2c.h"

s32 func_ov008_021cd15c();     /* extern */
extern M2C_UNK data_ov008_021fdce8;

s32 func_ov008_021cc828(M2C_UNK arg0) {
    if (func_ov008_021cd15c(M2C_FIELD(&data_ov008_021fdce8, s32 *, 8), 0x300, arg0) != 0) {
        return 1;
    }
    return 0;
}
