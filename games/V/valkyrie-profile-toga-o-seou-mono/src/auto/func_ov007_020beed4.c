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
    int unk_00;
    Font *font;
    int spaceX;
    int spaceY;
    u8 unk_10[0x1A];
    u16 flags;
    u8 width;
    u8 height;
    u8 unk_2E[0xA];
    int color;
    u8 unk_3C[0x18];
    s16 x;
    s16 y;
} TextBox;

Size func_02026b48(Font *font, int spaceX, int spaceY, u16 *text);
void func_02027cf4(TextBox *self, int x, int y, int color, u32 flags, u16 *text, Dir dir);

static inline Size TextBox_GetSize(TextBox *self, u16 *text) {
    return func_02026b48(self->font, self->spaceX, self->spaceY, text);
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

/* Draws a text of the box at (x, y), at its own position or centered. */
void func_ov007_020beed4(TextBox *self, u16 *text, int x, int y, int align) {
    Size size;
    int centerX;
    int centerY;
    int boxWidth;
    int boxHeight;

    size      = TextBox_GetSize(self, text);
    boxWidth  = self->width;
    boxHeight = self->height;
    if (size.width + x > self->width * 8 || size.height + y > self->height * 8) {
        return;
    }
    centerX = (boxWidth * 8 - size.width) / 2;
    centerY = (boxHeight * 8 - size.height) / 2;
    switch (align) {
        case 5:
            y = centerY;
            break;
        case 4:
            x = centerX;
            break;
        case 3:
            x = self->x;
            y = self->y;
            break;
    }
    TextBox_Draw(self, x, y, self->color, self->flags, text);
}
