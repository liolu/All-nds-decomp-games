#include "m2c.h"

s32 func_ov008_021ae09c();                          /* extern */
extern M2C_UNK data_ov008_021fb700;

s32 func_ov008_021ae068(s32 arg0, s32 arg1) {
    if (func_ov008_021ae09c() == 0) {
        return -0x27;
    }
    M2C_FIELD(&data_ov008_021fb700, s32 *, 0) = arg0;
    M2C_FIELD(&data_ov008_021fb700, s32 *, 4) = arg1;
    return 0;
}
