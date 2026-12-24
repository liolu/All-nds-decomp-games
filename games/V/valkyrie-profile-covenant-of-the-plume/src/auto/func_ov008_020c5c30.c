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
    u8 unk_32[2];
    int x;
    int y;
    int unk_3C[2];
    int color;
    int unk_48[2];
    TextFont *textFont;
} TextBox;

Size func_02026b48(TextFont *font, int spaceX, int spaceY, u16 *text);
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

/* Draws a text of the box at (x, y), at its own position or centered. */
void func_ov008_020c5c30(TextBox *self, u16 *text, int x, int y, int align) {
    Size size;
    int centerX;
    int centerY;

    size    = TextBox_GetSize(self, text);
    centerX = (self->width * 8 - size.width) / 2;
    centerY = (self->height * 8 - size.height) / 2;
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
