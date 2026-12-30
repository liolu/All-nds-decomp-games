/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* ProcessBlock from https://github.com/7ucina/acww-decomp src/autoload_2/unk_0211a8d4.c (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed long long s64 __attribute__((aligned(4)));
typedef unsigned long long u64 __attribute__((aligned(4)));
typedef signed int s32;
typedef struct {
    u32 a, b, c, d;
    u64 total;
    u8 buffer[64];
} MD5Context;
extern u32 sMd5SineTable[64];
extern u32 sDgtHash1InitialBlock[48];
extern void DGT_Hash1ProcessBlock(MD5Context *ctx);
static inline u32 RotL(u32 x, int n) {
    return (x << n) | (x >> (32 - n));
}
static inline u32 FF(u32 a, u32 b, u32 c, u32 d, u32 x, u32 t, int s) {
    a = a + ((b & c) | (~b & d)) + x + t;
    return b + RotL(a, s);
}
static inline u32 GG(u32 a, u32 b, u32 c, u32 d, u32 x, u32 t, int s) {
    a = a + ((b & d) | (c & ~d)) + x + t;
    return b + RotL(a, s);
}
static inline u32 HH(u32 a, u32 b, u32 c, u32 d, u32 x, u32 t, int s) {
    a = a + (b ^ c ^ d) + x + t;
    return b + RotL(a, s);
}
static inline u32 II(u32 a, u32 b, u32 c, u32 d, u32 x, u32 t, int s) {
    a = a + (c ^ (b | ~d)) + x + t;
    return b + RotL(a, s);
}
void DGT_Hash1ProcessBlock(MD5Context *ctx) {
    const u32 *p;
    s32 i;
    const u32 *t;
    u32 a        = ctx->a;
    u32 b        = ctx->b;
    u32 c        = ctx->c;
    u32 d        = ctx->d;
    const u32 *x = (const u32 *) ctx->buffer;
    const u32 *k = sMd5SineTable;
    p            = x;
    for (i = 0; i < 4; i++) {
        a = FF(a, b, c, d, *p++, *k++, 7);
        d = FF(d, a, b, c, *p++, *k++, 12);
        c = FF(c, d, a, b, *p++, *k++, 17);
        b = FF(b, c, d, a, *p++, *k++, 22);
    }
    t = sDgtHash1InitialBlock;
    for (i = 0; i < 4; i++) {
        a = GG(a, b, c, d, x[*t++], *k++, 5);
        d = GG(d, a, b, c, x[*t++], *k++, 9);
        c = GG(c, d, a, b, x[*t++], *k++, 14);
        b = GG(b, c, d, a, x[*t++], *k++, 20);
    }
    for (i = 0; i < 4; i++) {
        a = HH(a, b, c, d, x[*t++], *k++, 4);
        d = HH(d, a, b, c, x[*t++], *k++, 11);
        c = HH(c, d, a, b, x[*t++], *k++, 16);
        b = HH(b, c, d, a, x[*t++], *k++, 23);
    }
    for (i = 0; i < 4; i++) {
        a = II(a, b, c, d, x[*t++], *k++, 6);
        d = II(d, a, b, c, x[*t++], *k++, 10);
        c = II(c, d, a, b, x[*t++], *k++, 15);
        b = II(b, c, d, a, x[*t++], *k++, 21);
    }
    ctx->a += a;
    ctx->b += b;
    ctx->c += c;
    ctx->d += d;
}
extern u32 sDgtHash1InitialBlock[48];
extern u32 sMd5SineTable[64];
