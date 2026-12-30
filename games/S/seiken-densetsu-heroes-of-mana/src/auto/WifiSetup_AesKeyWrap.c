/* compiler: 1.2/base -flag no-opt_strength_reduction -thumb */
#include "m2c.h"

typedef struct {
    u8 b[8];
} B8;

void *memcpy(void *dst, const void *src, int n);
s32 WifiSetup_AesKeySetupEnc(void *ctx, const void *key, s32 bits);
void WifiSetup_AesEncryptBlock(void *ctx, s32 rounds, void *in, void *out);
void WifiSetup_XorBlock8(u8 *a, u8 *b, u8 *out);

s32 WifiSetup_AesKeyWrap(u8 *out, const u8 *in, u32 len, const void *key, s32 keylen) {
    s32 i;
    s32 j;
    s32 n;
    s32 rounds;
    u64 x;
    u64 t;
    u32 iv[2];
    B8 blk[2];
    u8 ctx[0x144];

    iv[0] = 0xA6A6A6A6;
    iv[1] = 0xA6A6A6A6;
    if ((len & 7) || (keylen & 7)) {
        return 0;
    }
    n = len >> 3;
    if (n < 2) {
        return 0;
    }
    rounds = WifiSetup_AesKeySetupEnc(ctx, key, keylen * 8);
    memcpy(out + 8, in, len);
    __memcpy(&blk[0], iv, 8);
    for (j = 0; j < 6; j++) {
        for (i = 1; i <= n; i++) {
            blk[1] = ((B8 *) out)[i];
            WifiSetup_AesEncryptBlock(ctx, rounds, blk, blk);
            x = (s64) n * j + i;
            t = ((x & 0x00000000000000FFULL) << 56) | ((x & 0x000000000000FF00ULL) << 40) |
                ((x & 0x0000000000FF0000ULL) << 24) | ((x & 0x00000000FF000000ULL) << 8) | ((x & 0x000000FF00000000ULL) >> 8) |
                ((x & 0x0000FF0000000000ULL) >> 24) | ((x & 0x00FF000000000000ULL) >> 40) |
                ((x & 0xFF00000000000000ULL) >> 56);
            WifiSetup_XorBlock8(blk[0].b, (u8 *) &t, blk[0].b);
            ((B8 *) out)[i] = blk[1];
        }
    }
    *(B8 *) out = blk[0];
    return 1;
}
