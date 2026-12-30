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

void func_02004f18(void *);
void *func_02008524();
void *func_02008738();
void func_0207f130();
void func_0207f218();
void func_0207f2bc();
void func_0207f37c();
void *func_020a3a10();
extern u8 data_020fdd2c[];

static inline void Slot_Load(Command *self, Screen *screen, Sprite *sprite, void **image) {
    *image = func_02008524(data_020fdd2c, self->path, 0, 1);
    if (*image == 0) {
        *image = func_02008738(data_020fdd2c, self->path, func_020a3a10(self, screen, 0));
    }
    func_0207f130(sprite, self->page, *image, 0, 0);
    func_0207f2bc(sprite, self->page, self->unk_30, self->x, self->y, 0, 0, 0);
}

static inline void Slot_Free(Sprite *sprite, void **image) {
    if (*image != 0) {
        func_02004f18(*image);
    }
    *image = 0;
    func_0207f37c(sprite, 0);
    func_0207f218(sprite);
}

s32 func_020a53d4(Command *self, Screen *screen) {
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
