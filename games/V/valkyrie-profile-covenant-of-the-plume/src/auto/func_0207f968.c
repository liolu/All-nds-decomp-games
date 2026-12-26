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
    u8 unk_00;
    u8 height;
} FontInfo;

typedef struct {
    u8 unk_00[8];
    FontInfo *info;
} FontFile;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    FontFile *file;
    u8 unk_0C[8];
} Font;

typedef struct {
    u8 unk_00[0x18];
    Font fonts[1];
} Texts;

typedef struct {
    u8 unk_00[0x1A];
    u8 changed;
    u8 unk_1B;
    u8 visible;
} Icon;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 changed;
    /* 0x1B */ u8 unk_1B[5];
    /* 0x20 */ Icon *window;
    /* 0x24 */ Font *font;
    /* 0x28 */ u8 unk_28[0x1C];
    /* 0x44 */ u8 fontId;
    /* 0x45 */ u8 unk_45[3];
    /* 0x48 */ Icon *cursor;
    /* 0x4C */ u16 *text;
    /* 0x50 */ u16 *codes;
    /* 0x54 */ Glyph *glyphs;
    /* 0x58 */ Glyph *current;
    /* 0x5C */ u8 unk_5C[0xC];
    /* 0x68 */ Glyph *first;
    /* 0x6C */ Glyph *last;
    /* 0x70 */ int flags;
    /* 0x74 */ u8 unk_74[0x10];
    /* 0x84 */ int state;
    /* 0x88 */ int parseState;
    /* 0x8C */ int pause;
    /* 0x90 */ int maxLength;
    /* 0x94 */ int maxSteps;
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ int lineHeight;
    /* 0xA8 */ int width;
    /* 0xAC */ int keyState;
    /* 0xB0 */ u8 unk_B0[8];
    /* 0xB8 */ int defaultDelay;
    /* 0xBC */ int delay;
    /* 0xC0 */ int timer;
    /* 0xC4 */ u16 nextId;
    /* 0xC6 */ u16 id;
    /* 0xC8 */ u16 held;
    /* 0xCA */ u16 pressed;
    /* 0xCC */ u8 nextFontId;
    /* 0xCD */ u8 request;
    /* 0xCE */ u8 skip;
    /* 0xCF */ u8 fast;
    /* 0xD0 */ u8 redraw;
    /* 0xD1 */ u8 busy;
} Message;

void func_0204e454(void *p);
void func_020683b0(u16 **text, u16 **codes, int id, s32 font);
void func_0207f47c(Message *self);
void *func_0204e3a0(int size);
void func_0207f558(Message *self);
void func_0207f644(Message *self);
extern u16 data_020b8258;
extern Texts *data_020be12c;

void func_0207f968(Message *self) {
    if (self->request) {
        self->fontId     = self->nextFontId;
        self->id         = self->nextId;
        self->nextFontId = 0;
        self->nextId     = 0;
        self->request    = 0;
        if (self->glyphs != NULL) {
            func_0204e454(self->glyphs);
            self->glyphs = NULL;
        }
        if (self->id == 0) {
            self->busy  = 0;
            self->state = 0;
        } else {
            int index        = self->fontId - 1;
            Font *fonts      = data_020be12c->fonts;
            self->font       = &fonts[index];
            self->lineHeight = self->font->file->info->height;
            func_020683b0(&self->text, &self->codes, self->id, fonts[index].unk_00);
            func_0207f47c(self);
            self->glyphs     = func_0204e3a0(self->maxSteps * sizeof(Glyph));
            self->width      = self->window->visible * 8;
            self->keyState   = 0;
            self->parseState = 0;
            self->state      = 2;
        }
    }
    if (self->state == 0) {
        return;
    }
    func_0207f558(self);
    switch (self->state) {
        case 2:
            func_0207f644(self);
            self->current = self->glyphs;
            self->redraw  = 1;
            self->first = self->last = self->current;
            self->state              = 1;
            break;
        case 3: {
            u16 keys = self->pause == 0 ? self->pressed : self->held;

            if ((self->flags & 5) || self->skip || !(keys & 3)) {
                self->timer -= data_020b8258;
            } else {
                self->timer = 0;
            }
            if (self->timer <= 0) {
                if (self->pause == 0) {
                    self->fast = 0;
                }
                self->state = 1;
            }
            break;
        }
        case 4:
            if (self->pressed & 3) {
                Icon *cursor = self->cursor;
                if (cursor != NULL) {
                    cursor->visible = 0;
                    cursor->changed = 1;
                }
                self->fast  = 0;
                self->state = 1;
            }
            break;
    }
    if (self->state == 1) {
        while (1) {
            Glyph *glyph;
            int wait = 1;

            if (!(self->flags & 1) && !self->skip) {
                wait = 0;
            }
            if (self->current->kind == 0) {
                self->busy  = 0;
                self->state = 0;
                break;
            }
            glyph = self->current++;
            if (glyph->kind >= 0) {
                switch (glyph->kind) {
                    case 2:
                        self->keyState = 0;
                        self->state    = 2;
                        goto done;
                    case 3:
                        if (!wait) {
                            Icon *cursor = self->cursor;
                            if (cursor != NULL) {
                                cursor->visible = 1;
                                cursor->changed = 1;
                            }
                            self->state = 4;
                        } else {
                            self->timer = 90;
                            self->pause = 1;
                            self->state = 3;
                        }
                        goto done;
                    case 4:
                        if (!(self->flags & 8)) {
                            self->timer = glyph->color;
                            self->pause = 1;
                            self->state = 3;
                            goto done;
                        }
                        break;
                    case 5:
                        if (!(self->flags & 2)) {
                            self->delay = glyph->color;
                        }
                        break;
                    case 6:
                        if (!(self->flags & 2)) {
                            self->delay = self->defaultDelay;
                        }
                        break;
                    case 13:
                        self->skip = glyph->color == 0 ? 1 : 0;
                        break;
                }
            } else if ((wait || !self->fast) && self->delay > 0) {
                self->timer = self->delay;
                self->pause = 1;
                self->state = 3;
                break;
            }
        }
    done:
        self->last = self->current;
    }
    self->changed = 1;
}
