#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 memmove(s32, s32, s32);
extern M2C_UNK data_ov123_020db424;
extern M2C_UNK data_ov123_020db43c;
extern M2C_UNK data_ov123_020db448;

void gti2BufferShorten(void *buffer, s32 start, s32 shortenBy) {
    s32 dst;
    s32 offset;

    offset = start;
    if (offset == -1) {
        offset = M2C_FIELD(buffer, s32 *, 8) - shortenBy;
    }
    if (offset > (s32) M2C_FIELD(buffer, s32 *, 8)) {
        __msl_assertion_failed(&data_ov123_020db424, &data_ov123_020db43c, 0, 0x4F);
    }
    if (shortenBy > (s32) (M2C_FIELD(buffer, s32 *, 8) - offset)) {
        __msl_assertion_failed(&data_ov123_020db448, &data_ov123_020db43c, 0, 0x50);
    }
    dst = M2C_FIELD(buffer, s32 *, 0) + offset;
    memmove(dst, dst + shortenBy, (M2C_FIELD(buffer, s32 *, 8) - offset) - shortenBy);
    M2C_FIELD(buffer, s32 *, 8) -= shortenBy;
}
