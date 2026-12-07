/* compiler: 1.2/sp3 -proc arm7tdmi -thumb -flag no-opt_strength_reduction */
#include "m2c.h"

typedef struct {
    u8 b[8];
} Blk8;

void func_02021318(void *dst, const void *src, s32 n);
s32 func_020213f0(const void *a, const void *b, s32 n);
s32 func_ov123_020ab12c(void *ctx, const void *key, s32 bits);
void func_ov123_020ab5d8(u8 *a, const void *b, u8 *out);
void func_ov123_020aa8e4(void *ctx, s32 rounds, u8 *in, u8 *out);

s32 func_ov123_020ab624(u8 *out, u8 *in, s32 inlen, const void *key, s32 keylen) {
    u8 ctx[0x144];
    u8 A[16];
    u64 tt;
    u32 iv[2];
    s32 i;
    s32 j;
    s32 n;
    s32 rounds;
    s32 ret;
    u64 t;
    u8 *R;

    ret   = 1;
    iv[0] = 0xA6A6A6A6;
    iv[1] = 0xA6A6A6A6;
    if ((inlen & 7) || (keylen & 7)) {
        return 0;
    }
    n = (u32) (inlen - 1) >> 3;
    if (n < 2) {
        return 0;
    }
    rounds = func_ov123_020ab12c(ctx, key, keylen * 8);
    {
        u8 *d   = A;
        u8 *src = in;
        u32 k   = 8;
        do {
            *d++ = *src++;
        } while ((s32) --k != 0);
    }
    func_02021318(out, in + 8, inlen - 1);
    for (j = 5; j >= 0; j--) {
        for (i = n; i > 0; i--) {
            t  = (s64) n * j + i;
            tt = ((t & 0x00000000000000FFULL) << 56) | ((t & 0x000000000000FF00ULL) << 40) |
                 ((t & 0x0000000000FF0000ULL) << 24) | ((t & 0x00000000FF000000ULL) << 8) |
                 ((t & 0x000000FF00000000ULL) >> 8) | ((t & 0x0000FF0000000000ULL) >> 24) |
                 ((t & 0x00FF000000000000ULL) >> 40) | ((t & 0xFF00000000000000ULL) >> 56);
            func_ov123_020ab5d8(A, &tt, A);
            R                 = out + (i - 1) * 8;
            *(Blk8 *) (A + 8) = *(Blk8 *) R;
            func_ov123_020aa8e4(ctx, rounds, A, A);
            *(Blk8 *) R = *(Blk8 *) (A + 8);
        }
    }
    if (func_020213f0(iv, A, 8) != 0) {
        ret = 0;
    }
    return ret;
}
