#include "m2c.h"

typedef struct {
    int i;
    int j;
    u8 S[256];
} RC4Ctx;

void func_020cd220(RC4Ctx *ctx, const u8 *key, u32 key_len) {
    u8 tmp1;
    u8 tmp2;
    int Ki;
    u8 Si;
    int i;
    int j;

    Ki     = 0;
    Si     = 0;
    ctx->i = 0;
    ctx->j = 0;
    for (j = 0; j < 256; j++) {
        ctx->S[j] = j;
    }
    for (i = 255; i >= 0; i--) {
        tmp1       = ctx->S[i];
        Si         = Si + key[Ki] + tmp1;
        tmp2       = ctx->S[Si];
        ctx->S[Si] = tmp1;
        ctx->S[i]  = tmp2;
        Ki++;
        if (Ki >= key_len) {
            Ki = 0;
        }
    }
}
