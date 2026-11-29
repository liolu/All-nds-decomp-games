#include "m2c.h"

extern M2C_UNK data_ov123_020d075c;

s32 func_ov123_02066b00(void *arg0) {
    return *(s32 *) ((u8 *) &data_ov123_020d075c + (M2C_FIELD(arg0, u8 *, 1) * 0x10) + (M2C_FIELD(arg0, u8 *, 0) * 4));
}
