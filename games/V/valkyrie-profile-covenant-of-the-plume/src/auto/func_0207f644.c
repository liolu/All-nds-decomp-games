/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ int color;
    /* 0x08 */ u16 ch;
    /* 0x0A */ s16 kind;
} Glyph;

typedef struct {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 defaultGlyph;
} FontInfo;

typedef struct {
    /* 0x00 */ s8 unk_00[2];
    /* 0x02 */ s8 advance;
} GlyphWidth;

typedef struct {
    /* 0x00 */ FontInfo *info;
} Font;

typedef struct {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ Font font;
} FontHolder;

typedef struct {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ FontHolder *holder;
    /* 0x28 */ u8 unk_28[0x12];
    /* 0x3A */ s16 marginX;
    /* 0x3C */ s16 marginY;
    /* 0x3E */ u8 unk_3E[0xE];
    /* 0x4C */ u16 *text;
    /* 0x50 */ u16 *codes;
    /* 0x54 */ Glyph *glyphs;
    /* 0x58 */ int unk_58;
    /* 0x5C */ int position;
    /* 0x60 */ u16 *textPos;
    /* 0x64 */ u16 *codePos;
    /* 0x68 */ u8 unk_68[0xC];
    /* 0x74 */ int defaultColor;
    /* 0x78 */ int color;
    /* 0x7C */ int defaultAlign;
    /* 0x80 */ int align;
    /* 0x84 */ int unk_84;
    /* 0x88 */ int state;
    /* 0x8C */ u8 unk_8C[0xC];
    /* 0x98 */ int count;
    /* 0x9C */ int spacing;
    /* 0xA0 */ int lineSpacing;
    /* 0xA4 */ int lineHeight;
    /* 0xA8 */ int width;
    /* 0xAC */ u8 unk_AC[0xC];
    /* 0xB8 */ int unk_B8;
    /* 0xBC */ int unk_BC;
} Message;

u16 func_02026994(Font *font, u16 ch);
GlyphWidth *func_020269dc(Font *font, u16 glyph);

static inline u16 Font_FindGlyph(Font *font, u16 ch) {
    const u16 glyph = func_02026994(font, ch);
    return (glyph != 0xFFFF) ? glyph : font->info->defaultGlyph;
}

static inline int Font_GetAdvance(Font *font, u16 ch) {
    return func_020269dc(font, Font_FindGlyph(font, ch))->advance;
}

static inline int Message_Advance(Message *self, Font *font, u16 ch) {
    return Font_GetAdvance(font, ch) + self->spacing;
}

void func_0207f644(Message *self) {
    int total;
    int y;
    FontHolder *holder;
    u16 *code;
    u8 more;
    u16 *text;
    int position;
    int next;
    Glyph *line;

    if (self->state == 2) {
        return;
    }
    if (self->state == 0) {
        self->unk_BC      = self->unk_B8;
        self->color       = self->defaultColor;
        self->align       = self->defaultAlign;
        self->spacing     = 0;
        self->lineSpacing = 4;
        self->position    = 0;
        self->textPos     = self->text;
        self->codePos     = self->codes;
        self->state       = 1;
    }
    holder   = self->holder;
    position = self->position;
    y        = self->marginY;
    text     = self->textPos;
    code     = self->codePos;
    line     = self->glyphs;
    next     = -1;
    total    = 0;
    more     = 1;
    do {
        int count    = 0;
        Glyph *glyph = line;
        int x        = self->marginX;

        while (1) {
            if (next < 0) {
                next = *code++;
            }
        compare:
            if (position == next) {
                u16 kind = *code++;

                next = -1;
                switch (kind) {
                    case 0:
                        glyph->kind = kind;
                        self->state = 2;
                        glyph++;
                        count++;
                        more = 0;
                        goto done;
                    case 2:
                        glyph->kind    = kind;
                        self->position = position;
                        self->textPos  = text;
                        self->codePos  = code;
                        glyph++;
                        count++;
                        more = 0;
                        goto done;
                    case 8:
                        self->color = self->defaultColor;
                        break;
                    case 7:
                        self->color = *code++;
                        break;
                    case 10:
                        self->spacing = 0;
                        break;
                    case 9:
                        self->spacing = *code++;
                        break;
                    case 12:
                        self->align = self->defaultAlign;
                        break;
                    case 11:
                        self->align = *code++;
                        break;
                    case 3:
                    case 6:
                        glyph->kind = kind;
                        glyph++;
                        count++;
                        break;
                    case 4:
                    case 5:
                    case 13:
                        glyph->color = *code++;
                        glyph->kind  = kind;
                        glyph++;
                        count++;
                        break;
                }
            } else {
                u16 ch;

                position++;
                ch = *text++;
                if (ch == 10) {
                    goto done;
                }
                glyph->ch    = ch;
                glyph->kind  = -1;
                glyph->x     = x;
                glyph->y     = y;
                glyph->color = self->color;
                glyph++;
                count++;
                {
                    int advance = Font_GetAdvance(&holder->font, ch);
                    x += advance + self->spacing;
                }
                goto compare;
            }
        }
    done:
        if (count > 0 && self->align != 0) {
            int offset = self->width - (x - self->spacing);
            int i;

            if (self->align == 1) {
                offset >>= 1;
            }
            for (i = 0; i < count; i++) {
                line->x += offset;
                line++;
            }
        }
        line = glyph;
        total += count;
        y += self->lineHeight + self->lineSpacing;
    } while (more != 0);
    self->count = total;
}
