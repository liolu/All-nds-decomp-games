#include "m2c.h"

s32 __must_round();

s32 __dorounddecup(void *, s32);

void __rounddec(void *dec, s32 len) {
    s32 roundDir;

    if (len <= 0) {
        return;
    }
    if (len >= M2C_FIELD(dec, u8 *, 4)) {
        return;
    }
    roundDir                = __must_round(dec, len);
    M2C_FIELD(dec, u8 *, 4) = (u8) len;
    if (roundDir < 0) {
        return;
    }
    __dorounddecup(dec, len);
}
