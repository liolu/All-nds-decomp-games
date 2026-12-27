#include "m2c.h"

extern s32 data_ov008_021fdccc;

u8 func_ov008_021cb508(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x30) + data_ov008_021fdccc), u8 *, 0x1D);
}
