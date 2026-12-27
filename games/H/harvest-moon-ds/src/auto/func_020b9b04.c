#include "m2c.h"
static inline s32 f1(s32 a) {
    s32 r = 0;
    u32 i = a - 2;
    if (i <= 0xC && ((1 << i) & 0x1027)) {
        r = 1;
    }
    return r;
}
static inline s32 f2(s32 a) {
    s32 r = 0;
    u32 i = a - 0x23;
    if (i <= 0x10 && ((1 << i) & 0x1C41F)) {
        r = 1;
    }
    return r;
}
s32 func_020b9b04(s32 a) {
    s32 r = 1;
    if (!f1(a) && !f2(a)) {
        r = 0;
    }
    return r;
}
