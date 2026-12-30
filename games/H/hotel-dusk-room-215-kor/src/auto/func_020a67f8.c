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

void func_0207fc4c();
void func_0207fae8();
void func_0207fa00();
void func_0207fb8c();

void func_020a67f8(Command *self) {
    s32 i;

    if (self->screen == 0) {
        return;
    }
    for (i = 0; i < 3; i++) {
        func_0207fc4c(&self->screen->pages[self->page].sprites[i], 0);
        func_0207fae8(&self->screen->pages[self->page].sprites[i]);
    }
    for (i = 0; i < 3; i++) {
        if (self->screen->images[self->page].images[i] == 0) {
            break;
        }
        func_0207fa00(&self->screen->pages[self->page].sprites[i], self->page, self->screen->images[self->page].images[i], 0,
                      0);
    }
    for (i = 0; i < 3; i++) {
        func_0207fb8c(&self->screen->pages[self->page].sprites[i], self->page, 0xC0000000, i * 64, 192, 0, 0, 0);
    }
    self->state = 3;
}
