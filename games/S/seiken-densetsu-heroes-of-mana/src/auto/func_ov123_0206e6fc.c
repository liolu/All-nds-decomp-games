/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 pad0[0x68];
    u8 *lk;
    u8 pad1[4];
    volatile s16 fl;
    s8 b72;
    s8 b73;
} O;

void func_0200ef44(void *);
void func_0200eed4(void *);
s32 func_0200ee18(void *);
s32 func_ov123_0206e5e4(O *, s32, s32, s32, s32, s32);
s32 func_ov123_0206f234(void);

static inline s32 vld(O *o) {
    s32 r = 0;
    if (o != 0) {
        if (o->fl & 1) {
            r = 1;
        } else {
            r = 0;
        }
    }
    return r;
}
static inline s32 isidle(O *o) {
    s32 r = 1;
    if (o->b73 != 0 && o->b73 != 4) {
        r = 0;
    }
    return r;
}

s32 func_ov123_0206e6fc(O *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u8 *lk;
    s32 r;
    s32 ip;

    if (func_ov123_0206f234() != 0) {
        return -0x1c;
    }
    if (vld(o) == 0) {
        return -0x27;
    }
    if (isidle(o) != 0 && (!(o->fl & 4) || (o->fl & 8))) {
        return -0x38;
    }
    lk = o->lk;
    if ((a5 & 4) || o->b72 == 0) {
        if (func_0200ee18(lk + 0xe0) == 0) {
            return -6;
        }
        ip = 0;
    } else {
        func_0200ef44(lk + 0xe0);
        ip = 1;
    }
    r = func_ov123_0206e5e4(o, a1, a2, a3, a4, ip);
    func_0200eed4(lk + 0xe0);
    return r;
}
