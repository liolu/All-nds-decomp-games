/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int width;
    int height;
} Size;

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
    int unk_00[2];
    s32 messages;
} TextFont;

typedef struct {
    int unk_00;
    Font *font;
    u8 unk_08[0x22];
    u16 flags;
    u8 width;
    u8 height;
    u8 unk_2E[2];
    s8 spaceX;
    s8 spaceY;
    u8 unk_32[0x12];
    int color;
    int unk_48[2];
    TextFont *textFont;
} TextBox;

Size func_02026b48(TextFont *font, int spaceX, int spaceY, u16 *text);
void func_020683b0(u16 **out, int arg1, s32 id, s32 messages);
void func_02027cf4(TextBox *self, int x, int y, int color, u32 flags, u16 *text, Dir dir);

static inline Size TextBox_GetSize(TextBox *self, u16 *text) {
    return func_02026b48(self->textFont, self->spaceX, self->spaceY, text);
}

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

static inline void TextBox_Draw(TextBox *self, int x, int y, int color, u32 flags, u16 *text) {
    func_02027cf4(self, x, y, color, flags, text, Font_GetDir(self->font));
}

/* Draws message `id` in the box, at (x, y) or centered. */
void func_ov008_020c5d6c(TextBox *self, s32 id, int x, int y, int align, int column, int row, int width, int height) {
    u16 *text;
    Size size;
    int centerX;
    int centerY;
    int boxWidth;
    int boxHeight;

    func_020683b0(&text, 0, id, self->textFont->messages);
    size      = TextBox_GetSize(self, text);
    boxWidth  = self->width;
    boxHeight = self->height;
    if (width >= 0 && height >= 0) {
        boxWidth  = width;
        boxHeight = height;
    }
    centerX = (boxWidth * 8 - size.width) / 2;
    centerY = (boxHeight * 8 - size.height) / 2;
    switch (align) {
        case -1:
            break;
        case 0:
            y = 0;
            x = 0;
            break;
        case 1:
            x = centerX;
            y = centerY;
            break;
        case 2:
        case 3:
            break;
        case 4:
            x = centerX;
            break;
        case 5:
            y = centerY;
            break;
    }
    if (column >= 0 && row >= 0) {
        x += column * 8;
        y += row * 8;
    }
    TextBox_Draw(self, x, y, self->color, self->flags, text);
}
