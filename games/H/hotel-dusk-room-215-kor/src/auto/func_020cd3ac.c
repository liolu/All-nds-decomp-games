#include "m2c.h"

typedef struct {
    int i;
    int j;
    u8 S[256];
} RC4Ctx;

void func_020cd220(RC4Ctx *ctx, const u8 *key, u32 key_len);
u32 func_020cd304(RC4Ctx *ctx, void *src, void *dst, u32 size);

u32 func_020cd3ac(void *key, void *src, void *dst, u32 size) {
    RC4Ctx ctx;

    func_020cd220(&ctx, key, 16);
    return func_020cd304(&ctx, src, dst, size) == -1 ? -1 : 0;
}
