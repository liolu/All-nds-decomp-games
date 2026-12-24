/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s8 x;
    s8 y;
} Dir;

typedef struct {
    u8 unk_00[7];
    u8 direction;
} Glyphs;

typedef struct {
    int unk_00[2];
    Glyphs *glyphs;
} FontData;

typedef struct {
    FontData *data;
} Font;

typedef struct {
    /* 0x00 */ void *surface;
    /* 0x04 */ Font *font;
    /* 0x08 */ int spaceX;
    /* 0x0C */ int spaceY;
} TextDraw;

typedef struct {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ Font font;
} TextFont;

typedef struct {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s16 width;
    /* 0x16 */ s16 height;
    /* 0x18 */ u8 unk_18[8];
    /* 0x20 */ void *surface;
    /* 0x24 */ TextFont *textFont;
    /* 0x28 */ TextDraw draw;
    /* 0x38 */ u16 flags;
    /* 0x3A */ s16 marginX;
    /* 0x3C */ s16 marginY;
    /* 0x3E */ s8 spaceX;
    /* 0x3F */ s8 spaceY;
    /* 0x40 */ u8 alignX;
    /* 0x41 */ u8 alignY;
    /* 0x42 */ u8 color;
} Label;

void func_02027cf4(TextDraw *draw, int x, int y, int color, u32 flags, u16 *text, Dir dir);
void func_02027e18(TextDraw *draw, int x, int y, int width, int height, int color, u32 flags, u16 *text, Dir dir);

static inline Dir Font_GetDir(Font *font) {
    Dir dir = {0, 0};

    switch (font->data->glyphs->direction) {
        case 0:
        case 7:
            dir.x = 1;
            break;
        case 1:
        case 2:
            dir.y = 1;
            break;
        case 3:
        case 4:
            dir.x = -1;
            break;
        case 5:
        case 6:
            dir.y = -1;
            break;
    }
    return dir;
}

static inline void TextDraw_Init(TextDraw *draw, void *surface, Font *font, int spaceX, int spaceY) {
    draw->surface = surface;
    draw->font    = font;
    draw->spaceX  = spaceX;
    draw->spaceY  = spaceY;
}

static inline void TextDraw_Text(TextDraw *draw, int x, int y, int color, u32 flags, u16 *text) {
    func_02027cf4(draw, x, y, color, flags, text, Font_GetDir(draw->font));
}

static inline void TextDraw_Box(TextDraw *draw, int x, int y, int width, int height, int color, u32 flags, u16 *text) {
    func_02027e18(draw, x, y, width, height, color, flags, text, Font_GetDir(draw->font));
}

void func_0207efe8(Label *self, u16 *text) {
    TextDraw_Init(&self->draw, self->surface, &self->textFont->font, self->spaceX, self->spaceY);
    if (self->alignX == 0 && self->alignY == 0) {
        TextDraw_Text(&self->draw, self->marginX, self->marginY, self->color, 0x209, text);
    } else {
        TextDraw_Box(&self->draw, self->marginX, self->marginY, self->width * 8, self->height * 8, self->color, self->flags,
                     text);
    }
}
