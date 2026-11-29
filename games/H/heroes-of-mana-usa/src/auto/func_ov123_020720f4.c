/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef enum Bool {
    BOOL_FALSE,
    BOOL_TRUE
} Bool;
typedef struct F {
    u8 unk_0[0x64];
    u8 *q;
    u8 unk_68[8];
    // volatile: the asm re-reads the flag word for each test
    volatile s16 fl;
    s8 a;
    s8 b;
} F;
s32 func_ov123_020733a8(void);
s32 func_0200faf0(void);
s32 func_0200e6dc(void *);
void func_0200e5c0(void *);
void func_0200e644(void *);
s32 func_ov123_0207204c(F *, s32, s32, s32, s32, s32, s32);

s32 func_ov123_020720f4(F *f, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u8 *r5;
    s32 r4;
    s32 t;
    Bool ok;
    s32 res;
    if (func_ov123_020733a8() != 0) {
        return -0x1c;
    }
    if ((a5 & 4) || f->a == 0) {
        if (f->b == 4) {
            return -0x1c;
        }
        r4 = 0;
    } else {
        if (func_0200faf0() == 0x12) {
            return -0x1c;
        }
        r4 = 1;
    }
    ok = BOOL_FALSE;
    if (f != 0) {
        if ((f->fl & 1) != 0) {
            ok = BOOL_TRUE;
        }
    }
    if (ok == 0) {
        return -0x27;
    }
    t = 1;
    if (f->b != 0 && f->b != 4) {
        t = 0;
    }
    if (t != 0 && (!(f->fl & 4) || (f->fl & 8))) {
        return -0x38;
    }
    r5 = f->q;
    if (!(r4 & 1)) {
        if (func_0200e6dc(r5 + 0xe0) == 0) {
            return -6;
        }
    } else {
        func_0200e5c0(r5 + 0xe0);
    }
    res = func_ov123_0207204c(f, a1, a2, a3, a4, r4, a5);
    func_0200e644(r5 + 0xe0);
    return res;
}
