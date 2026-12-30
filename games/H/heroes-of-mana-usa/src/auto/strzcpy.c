#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 strncpy(s32, s32, s32);
extern M2C_UNK data_ov123_020db238;
extern M2C_UNK data_ov123_020db32c;
extern M2C_UNK data_ov123_020db33c;

void strzcpy(s32 dst, s32 src, s32 size) {
    if (dst == 0) {
        __msl_assertion_failed(&data_ov123_020db32c, &data_ov123_020db238, 0, 0x2F);
    }
    if (src == 0) {
        __msl_assertion_failed(&data_ov123_020db33c, &data_ov123_020db238, 0, 0x30);
    }
    strncpy(dst, src, size);
    M2C_FIELD((dst + size), s8 *, -1) = 0;
}
