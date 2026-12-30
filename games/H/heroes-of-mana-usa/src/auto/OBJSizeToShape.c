#include "m2c.h"

extern M2C_UNK data_ov123_020d4ecc;

s32 OBJSizeToShape(void *size) {
    return *(s32 *) ((u8 *) &data_ov123_020d4ecc + (M2C_FIELD(size, u8 *, 1) * 0x10) + (M2C_FIELD(size, u8 *, 0) * 4));
}
