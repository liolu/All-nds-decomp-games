#include "m2c.h"

typedef struct {
    u8 pad_00[0x68];
} Sprite;

typedef struct {
    Sprite sprites[3];
} Page;

typedef struct {
    s32 images[3];
} PageImages;

typedef struct {
    Page pages[2];
    PageImages images[2];
} Screen;

typedef struct {
    u8 pad_00[0xA];
    u8 page;
    u8 state;
    u8 pad_0C[0x20];
    Screen *screen;
} Command;

void func_02080740();
void func_020805dc();
void func_020804f4();
void func_02080680();

void func_020a7020(Command *self) {
    s32 i;

    if (self->screen == 0) {
        return;
    }
    for (i = 0; i < 3; i++) {
        func_02080740(&self->screen->pages[self->page].sprites[i], 0);
        func_020805dc(&self->screen->pages[self->page].sprites[i]);
    }
    for (i = 0; i < 3; i++) {
        if (self->screen->images[self->page].images[i] == 0) {
            break;
        }
        func_020804f4(&self->screen->pages[self->page].sprites[i], self->page, self->screen->images[self->page].images[i], 0,
                      0);
    }
    for (i = 0; i < 3; i++) {
        func_02080680(&self->screen->pages[self->page].sprites[i], self->page, 0xC0000000, i * 64, 192, 0, 0, 0);
    }
    self->state = 3;
}
