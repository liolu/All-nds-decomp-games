/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Inner {
    u8 pad[0x10C];
    s32 f10C;
} Inner;

typedef struct Obj {
    u8 pad0[0x68];
    Inner *in;
    u8 pad1[4];
    volatile s16 flags;
    s8 f72;
} Obj;

extern u8 func_ov123_0207299c;
s32 func_ov123_020733a8(void);
s32 func_ov123_02070e98(void *, s32, s8);
s32 func_ov123_02070d48(s32, s32);

static inline s32 IsValid(Obj *o) {
    s32 r = 0;
    if (o != 0) {
        if (o->flags & 1) {
            r = 1;
        } else {
            r = 0;
        }
    }
    return r;
}

s32 func_ov123_020729dc(Obj *arg0) {
    s32 ok;
    Inner *in;
    if (func_ov123_020733a8() != 0) {
        return -0x1C;
    }
    if (IsValid(arg0) == 0) {
        return -0x27;
    }
    if (!(arg0->flags & 4) || (arg0->flags & 8)) {
        return -0x38;
    }
    arg0->flags = arg0->flags | 8;
    in          = arg0->in;
    if (in != NULL) {
        if (in->f10C != 0) {
            ok = func_ov123_02070e98(&func_ov123_0207299c, in->f10C, arg0->f72);
            if (ok == 0) {
                return -0x21;
            }
            return func_ov123_02070d48(in->f10C, ok);
        }
    }
    return 0;
}
