/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02123f54 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021231B0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed long long s64;
extern void func_02002258(s32, s32);
extern s32 func_020021f4(void);
void func_020253f8(s32 *out, u8 *p) {
    s32 w = *(u16 *) (p + 0x2c) << 12, h = *(u16 *) (p + 0x2e) << 12;
    s32 c, s, sx, sy, cx, ss, cy, ys;
    func_02002258(h, w);
    c      = *(s16 *) (p + 0x22);
    sx     = *(s32 *) (p + 0x18);
    s      = *(s16 *) (p + 0x20);
    sy     = *(s32 *) (p + 0x1c);
    cx     = ((s64) sx * c) >> 12;
    ss     = ((s64) sx * s) >> 12;
    cy     = ((s64) sy * c) >> 12;
    ys     = ((s64) sy * s) >> 12;
    out[0] = cx;
    out[5] = cy;
    out[1] = (ys * func_020021f4()) >> 12;
    func_02002258(w, h);
    {
        s32 w2 = *(u16 *) (p + 0x2c), h2 = *(u16 *) (p + 0x2e);
        s32 y   = *(s32 *) (p + 0x28) * h2 + ((-h2) << 11);
        s32 x   = ((-w2) << 11) - *(s32 *) (p + 0x24) * w2;
        out[12] = (s32) (((s64) cx * x - (s64) ss * y) >> 8) + (w2 << 15);
        out[13] = (s32) (((s64) ys * x + (s64) cy * y) >> 8) + (h2 << 15);
    }
    out[4] = (-ss * func_020021f4()) >> 12;
}
extern void func_02002258(s32, s32);
extern s32 func_020021f4(void);
