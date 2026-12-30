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

void func_02004fc4(void *);
void *func_020085d0();
void *func_020087e4();
void func_020804f4();
void func_020805dc();
void func_02080680();
void func_02080740();
void *func_020a554c();
extern u8 data_02100cf8[];

static inline void Slot_Load(Command *self, Screen *screen, Sprite *sprite, void **image) {
    *image = func_020085d0(data_02100cf8, self->path, 0, 1);
    if (*image == 0) {
        *image = func_020087e4(data_02100cf8, self->path, func_020a554c(self, screen, 0));
    }
    func_020804f4(sprite, self->page, *image, 0, 0);
    func_02080680(sprite, self->page, self->unk_30, self->x, self->y, 0, 0, 0);
}

static inline void Slot_Free(Sprite *sprite, void **image) {
    if (*image != 0) {
        func_02004fc4(*image);
    }
    *image = 0;
    func_02080740(sprite, 0);
    func_020805dc(sprite);
}

s32 func_020a6f10(Command *self, Screen *screen) {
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
