#include "m2c.h"

s32 func_ov008_021cd15c();   /* extern */
extern M2C_UNK data_ov008_021fdce8;

s32 func_ov008_021cca08(u16 *arg0) {
    if (func_ov008_021cd15c(0x20, 0x20, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(&data_ov008_021fdce8, s32 *, 8) = (s32) ((*arg0 * 8) - 0x400);
    return 1;
}
