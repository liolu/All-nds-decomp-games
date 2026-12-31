/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 data[0x1050];
} Layer;

typedef struct {
    s32 unk0;
    Layer layers[3];
    u8 pad_30F4[4];
    void *header;
    u8 pad_30FC[0xC];
    s32 state;
    s32 type;
    s32 raw;
    s32 pad_3114;
    s32 posX;
    s32 posY;
    s32 oldX;
    s32 oldY;
    u8 pad_3128[0x20];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 3;
    u32 b5 : 1;
    u8 pad_314C[0x14];
    s32 pageX;
    s32 pageY;
    s32 oldPageX;
    s32 oldPageY;
} Ctx;

void func_02052a88(Ctx *);
void func_02054980(Ctx *);
void func_02053b78(Ctx *);
void func_0205326c(Ctx *, s32, s32);
void func_020531c8(Ctx *, s32, s32, s32, s32, s32, s32);
void func_020514a0(Layer *, void *, s32, s32, s32);
void func_01ffebc8(void);

void func_02052fa8(Ctx *ctx) {
    s32 i;

    if (ctx->type != 0xD) {
        func_02052a88(ctx);
        return;
    }
    func_02054980(ctx);
    func_02053b78(ctx);
    ctx->oldX = ctx->posX;
    ctx->oldY = ctx->posY;
    ctx->oldPageX = ctx->pageX = ctx->oldX / 256;
    ctx->oldPageY = ctx->pageY = ctx->oldY / 192;
    func_0205326c(ctx, 0, 0);
    ctx->b5 = 0;
    ctx->b0 = 0;
    ctx->b1 = 1;
    for (i = 0; i < 3; i++) {
        func_020531c8(ctx, i, 0, 0, 0, 0, 0);
        func_020514a0(&ctx->layers[i], ctx->header, ctx->posX, ctx->posY, ctx->raw);
        func_01ffebc8();
    }
    ctx->raw = 0;
    ctx->state = 2;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
}
