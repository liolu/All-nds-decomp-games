#include "m2c.h"

s32 func_ov008_021cf0f8();                       /* extern */
extern M2C_UNK data_ov008_021f73dc;

void func_ov008_021cf144(void) {
    M2C_FIELD(&data_ov008_021f73dc, s32 *, 4) = func_ov008_021cf0f8(M2C_FIELD(&data_ov008_021f73dc, s32 *, 4));
}
