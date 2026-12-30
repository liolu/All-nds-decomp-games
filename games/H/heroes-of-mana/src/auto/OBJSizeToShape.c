#include "m2c.h"

extern M2C_UNK data_ov123_020d4ed0;

s32 OBJSizeToShape(void *size) {
    return *(s32 *) ((u8 *) &data_ov123_020d4ed0 + (M2C_FIELD(size, u8 *, 1) * 0x10) + (M2C_FIELD(size, u8 *, 0) * 4));
}
