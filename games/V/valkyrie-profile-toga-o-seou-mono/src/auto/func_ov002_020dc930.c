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
    int unk_04;
} Font;

typedef struct {
    s32 messages;
    int unk_04;
    Font font;
} TextSet;

typedef struct {
    void *canvas;
    Font *font;
    int spaceX;
    int spaceY;
    int unk_10[6];
    u16 unk_28;
    u16 flags;
    u8 width;
    u8 height;
    s8 letterSpace;
    s8 lineSpace;
    int unk_30;
    int x;
    int y;
    int unk_3C[2];
    int index;
} TextBox;

void func_020683b0(u16 **out, int arg1, int id, s32 messages);
Size func_02026b48(Font *font, int spaceX, int spaceY, u16 *text);
extern TextSet data_ov002_020f4570[];

static inline int TextSet_IsReady(int index) {
    if (data_ov002_020f4570[index].unk_04 == 0 || data_ov002_020f4570[index].messages == 0) {
        return 0;
    }
    return 1;
}

static inline void TextSet_GetText(u16 **out, int index, int id) {
    if (index != -1) {
        TextSet *set = &data_ov002_020f4570[index];

        if (set->messages != 0 && set->unk_04 != 0) {
            id--;
            if (id > 0) {
                func_020683b0(out, 0, id, set->messages);
            }
        }
    }
}

static inline Size TextBox_GetSize(TextBox *self, u16 *text) {
    return func_02026b48(&data_ov002_020f4570[self->index].font, self->letterSpace, self->lineSpace, text);
}

void func_02027cf4(TextBox *self, int x, int y, int color, u32 flags, u16 *text, Dir dir);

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

static inline void TextBox_Setup(TextBox *self, void *canvas, Font *font, int spaceX, int spaceY) {
    self->canvas = canvas;
    self->font   = font;
    self->spaceX = spaceX;
    self->spaceY = spaceY;
}

static inline void TextBox_Draw(TextBox *self, int x, int y, int color, u32 flags, u16 *text) {
    func_02027cf4(self, x, y, color, flags, text, Font_GetDir(self->font));
}

/* Draws the text number id of the set used by the box. */
void func_ov002_020dc930(TextBox *self, int id, int align, int color) {
    u16 *text;
    Size size;
    int centerX;
    int centerY;
    int x;
    int y;
    int boxWidth;
    int boxHeight;

    if (!TextSet_IsReady(self->index)) {
        return;
    }
    text = NULL;
    TextSet_GetText(&text, self->index, id);
    if (text == NULL || *text == 0) {
        return;
    }
    size      = TextBox_GetSize(self, text);
    boxWidth  = self->width;
    boxHeight = self->height;
    if (size.width > boxWidth * 8 || size.height > boxHeight * 8) {

        return;
    }
    centerX = (self->width * 8 - size.width) / 2;
    centerY = (self->height * 8 - size.height) / 2;
    switch (align) {
        case 0x22:
            x = y = 0;
            break;
        case 0x23:
            x = centerX;
            y = centerY;
            break;
        case 0x24:
            x = centerX;
            y = 0;
            break;
        case 0x25:
            y = centerY;
            x = 0;
            break;
        case 0x21:
            x = self->x;
            y = self->y;
            break;
    }
    if (color < 0 || color > 13) {
        color = 13;
    }
    TextBox_Setup(self, self->unk_10, &data_ov002_020f4570[self->index].font, self->letterSpace, self->lineSpace);
    TextBox_Draw(self, x, y, color, self->flags, text);
}
