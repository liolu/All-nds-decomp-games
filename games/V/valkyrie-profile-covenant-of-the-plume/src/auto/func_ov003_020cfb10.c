/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    signed char dx, dy;
} TextDir;

typedef struct {
    u8 unk_00[7];
    u8 orientation;
} FontInfo;

typedef struct {
    u8 unk_00[8];
    FontInfo *info;
} FontRes;

typedef struct {
    FontRes *res;
} Font;

typedef struct {
    void *canvas;
    Font *font;
    int hSpace;
    int vSpace;
} TextCanvas;

typedef struct {
    u8 unk_00[0x14];
} FontSlot;

typedef struct {
    u8 unk_00[0x20];
    void *canvas;
    FontSlot *slot;
    TextCanvas ctx;
    u8 unk_38[2];
    s16 x;
    s16 y;
    s8 hSpace;
    s8 vSpace;
    u8 unk_40[2];
    u8 color;
    u8 unk_43;
    u8 fontId;
    u8 unk_45[3];
    const char *text;
} Label;

typedef struct {
    u8 unk_00[0x18];
    FontSlot slots[1];
} FontList;

extern FontList *data_020be12c;

void func_0207efcc(Label *self);
void func_0207ef24(Label *self);
void func_0207ee98(Label *self);
void func_02027ad8(TextCanvas *ctx, int x, int y, int color, const char *text, const char **next, TextDir dir);

static inline void TextCanvas_Init(TextCanvas *ctx, void *canvas, Font *font, int hSpace, int vSpace) {
    ctx->canvas = canvas;
    ctx->font   = font;
    ctx->hSpace = hSpace;
    ctx->vSpace = vSpace;
}

static inline void TextCanvas_Draw(TextCanvas *ctx, int x, int y, int color, const char *text) {
    Font *font  = ctx->font;
    TextDir dir = {0, 0};

    switch (font->res->info->orientation) {
        case 0:
        case 7:
            dir.dx = 1;
            break;
        case 1:
        case 2:
            dir.dy = 1;
            break;
        case 3:
        case 4:
            dir.dx = -1;
            break;
        case 5:
        case 6:
            dir.dy = -1;
            break;
    }
    func_02027ad8(ctx, x, y, color, text, NULL, dir);
}

void func_ov003_020cfb10(Label *self, int show) {
    if (show != 0 && self->text != NULL) {
        self->slot = &data_020be12c->slots[self->fontId - 1];
        func_0207efcc(self);
        TextCanvas_Init(&self->ctx, self->canvas, (Font *) ((u8 *) self->slot + 8), self->hSpace, self->vSpace);
        TextCanvas_Draw(&self->ctx, self->x, self->y, self->color, self->text);
        func_0207ef24(self);
    } else {
        func_0207ee98(self);
    }
}
