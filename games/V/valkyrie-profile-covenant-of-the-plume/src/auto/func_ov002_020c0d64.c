/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c0d64(void *arg0) {
    void *inner;
    s32 ret;
    s32 v;
    s32 w;
    s32 a;
    s32 b;
    s32 c;

    ret   = 0;
    a     = M2C_FIELD(arg0, s32 *, 0xC);
    b     = M2C_FIELD(arg0, s32 *, 0x8C);
    inner = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20);
    M2C_FIELD(inner, s32 *, 0x84) += (s32) (((s64) a * b + 0x800) >> 12);
    a                             = M2C_FIELD(arg0, s32 *, 0x14);
    b                             = M2C_FIELD(arg0, s32 *, 0x8C);
    c                             = M2C_FIELD(inner, s32 *, 0x8C);
    M2C_FIELD(inner, s32 *, 0x8C) = c + (s32) (((s64) a * b + 0x800) >> 12);
    w                             = M2C_FIELD(arg0, s32 *, 0x94);
    v                             = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0xA0) + w;
    if (v < 0) {
        M2C_FIELD(arg0, s8 *, 0x51) = ret;
        v                           = ret;
        ret                         = 1;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0xA0) = v;
    M2C_FIELD(arg0, s32 *, 0x94)                                                  = M2C_FIELD(arg0, s32 *, 0x94) - 0x400;
    return ret;
}
