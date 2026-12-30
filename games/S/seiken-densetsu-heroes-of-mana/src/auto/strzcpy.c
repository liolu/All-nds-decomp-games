#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 strncpy(s32, s32, s32);
extern M2C_UNK data_ov123_020d6ad8;
extern M2C_UNK data_ov123_020d6bcc;
extern M2C_UNK data_ov123_020d6bdc;

void strzcpy(s32 dst, s32 src, s32 size) {
    if (dst == 0) {
        __msl_assertion_failed(&data_ov123_020d6bcc, &data_ov123_020d6ad8, 0, 0x2F);
    }
    if (src == 0) {
        __msl_assertion_failed(&data_ov123_020d6bdc, &data_ov123_020d6ad8, 0, 0x30);
    }
    strncpy(dst, src, size);
    M2C_FIELD((dst + size), s8 *, -1) = 0;
}
