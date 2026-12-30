#include "m2c.h"

typedef struct {
    int i;
    int j;
    u8 S[256];
} RC4Ctx;

u32 func_020cd2e0(u8 *sbox);
u8 func_020cd294(RC4Ctx *ctx);

u32 func_020cd304(RC4Ctx *ctx, u8 *src, u8 *dst, u32 size) {
    u8 sbox[256];
    u32 offset;

    if (size & 3) {
        return -1;
    }
    func_020cd2e0(sbox);
    for (offset = 0; offset < size; offset += 4) {
        dst[offset]     = src[offset] ^ func_020cd294(ctx);
        dst[offset + 1] = src[offset + 1] ^ func_020cd294(ctx);
        dst[offset + 2] = sbox[src[offset + 2]];
        dst[offset + 3] = src[offset + 3];
    }
    return 0;
}
