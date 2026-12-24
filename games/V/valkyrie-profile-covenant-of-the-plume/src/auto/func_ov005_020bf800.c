/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int palette;
    /* 0x04 */ u16 unk_04;
    /* 0x06 */ u16 x;
    /* 0x08 */ u16 y;
    /* 0x0A */ u16 width;
    /* 0x0C */ u16 height;
    /* 0x0E */ u16 unk_0E;
    /* 0x10 */ u8 id;
    /* 0x11 */ u8 unk_11;
    /* 0x12 */ u8 unk_12;
    /* 0x13 */ u8 kind;
} Command;

typedef struct {
    /* 0x000 */ int unk_000[20];
    /* 0x050 */ Command commands[35];
    /* 0x30C */ u8 unk_30C[3];
    /* 0x30F */ u8 count;
} Page;

typedef struct {
    /* 0x00 */ int unk_00[19];
    /* 0x4C */ int id;
    /* 0x50 */ int unk_50;
    /* 0x54 */ int x;
    /* 0x58 */ int unk_58;
    /* 0x5C */ int y;
    /* 0x60 */ int width;
    /* 0x64 */ int height;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int palette;
} Style;

typedef struct {
    /* 0x000 */ int unk_000[8];
    /* 0x020 */ Style *style;
    /* 0x024 */ int unk_024[4];
    /* 0x034 */ Page *pages[329];
    /* 0x558 */ int x;
    /* 0x55C */ int y;
    /* 0x560 */ int page;
} Self;

static inline void Page_Add(int id, int arg2, int width, int height, int arg6, int arg8, int palette, int x, int y,
                            Page *page) {
    Command *command = &page->commands[page->count++];

    command->kind    = 2;
    command->id      = id;
    command->unk_11  = arg2;
    command->x       = x;
    command->y       = y;
    command->width   = width;
    command->height  = height;
    command->unk_0E  = arg6;
    command->unk_12  = arg8;
    command->palette = palette;
}

void func_ov005_020bf800(Self *self) {
    Style *style = self->style;
    int id       = style->id;
    int arg2     = style->unk_50;
    int width    = style->width;
    int height   = style->height;
    int arg6     = style->unk_68;
    int arg8     = style->unk_6C;
    int palette  = style->palette;

    Page_Add(id, arg2, width, height, arg6, arg8, palette, style->x - 1 + self->x, style->y - 1 + self->y,
             self->pages[self->page]);
}
