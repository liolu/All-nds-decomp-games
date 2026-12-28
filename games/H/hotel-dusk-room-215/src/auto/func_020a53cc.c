#include "m2c.h"

typedef struct {
    u8 pad_00[0x68];
} Sprite;

typedef struct {
    Sprite sprites[3];
} Page;

typedef struct {
    void *images[3];
} PageImages;

typedef struct {
    Page pages[2];
    PageImages images[2];
} Screen;

typedef struct {
    void *vtable;
    u16 kind;
    u8 page;
    s32 slot;
    s16 x;
    s16 y;
    char path[0x20];
    s32 unk_30;
} Command;

void func_02004f30(void *);
void *func_0200853c();
void *func_02008750();
void func_0207ece0();
void func_0207edc8();
void func_0207ee6c();
void func_0207ef2c();
void *func_020a3a08();
extern u8 data_020fd818[];

static inline void Slot_Load(Command *self, Screen *screen, Sprite *sprite, void **image) {
    *image = func_0200853c(data_020fd818, self->path, 0, 1);
    if (*image == 0) {
        *image = func_02008750(data_020fd818, self->path, func_020a3a08(self, screen, 0));
    }
    func_0207ece0(sprite, self->page, *image, 0, 0);
    func_0207ee6c(sprite, self->page, self->unk_30, self->x, self->y, 0, 0, 0);
}

static inline void Slot_Free(Sprite *sprite, void **image) {
    if (*image != 0) {
        func_02004f30(*image);
    }
    *image = 0;
    func_0207ef2c(sprite, 0);
    func_0207edc8(sprite);
}

s32 func_020a53cc(Command *self, Screen *screen) {
    s32 slot       = self->slot;
    Sprite *sprite = &screen->pages[self->page].sprites[slot];
    void **image   = &screen->images[self->page].images[slot];

    switch (self->kind) {
        case 0:
            Slot_Load(self, screen, sprite, image);
            break;
        case 3:
            Slot_Free(sprite, image);
            break;
    }
    return 0;
}
