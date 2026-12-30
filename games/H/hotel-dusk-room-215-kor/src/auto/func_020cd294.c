#include "m2c.h"

typedef struct {
    int i;
    int j;
    u8 S[256];
} RC4Ctx;

u8 func_020cd294(RC4Ctx *ctx) {
    u8 i;
    u8 ival;
    u8 j;
    u8 jval;

    i         = ctx->i + 1;
    ival      = ctx->S[i];
    j         = ival + ctx->j;
    jval      = ctx->S[j];
    ctx->i    = i;
    ctx->j    = j;
    ctx->S[j] = ival;
    ctx->S[i] = jval;
    return ctx->S[(ival + jval) & 0xff];
}
