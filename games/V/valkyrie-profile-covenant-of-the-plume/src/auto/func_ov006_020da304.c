/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Texture Texture;

typedef struct TextureVtbl {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ void (*destroy)(Texture *self);
} TextureVtbl;

struct Texture {
    /* 0x00 */ TextureVtbl *vtbl;
    /* 0x04 */ u8 unk_04[0x21];
    /* 0x25 */ u8 ready;
};

typedef struct Loader {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ int archive;
} Loader;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0xA5C];
    /* 0xA5C */ int requests;
    /* 0xA60 */ Loader *loader;
} Game;

typedef struct Entry {
    /* 0x00 */ u16 image : 12;
    u16 unk_00_12 : 3;
    u16 wide : 1;
} Entry;

typedef struct Picture {
    /* 0x00 */ u8 unk_00[0x1D];
    /* 0x1D */ u8 step;
    /* 0x1E */ u8 unk_1E[2];
    /* 0x20 */ Texture *shown;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int x;
    /* 0x30 */ int y;
    /* 0x34 */ u8 unk_34[0x44];
    /* 0x78 */ int unk_78;
    /* 0x7C */ u8 unk_7C;
    /* 0x7D */ u8 unk_7D;
    /* 0x7E */ u8 unk_7E[4];
    /* 0x82 */ u8 unk_82;
    /* 0x83 */ u8 unk_83;
    /* 0x84 */ Texture *loading;
    /* 0x88 */ u8 nextId;
    /* 0x89 */ u8 nextPalette;
    /* 0x8A */ u8 id;
    /* 0x8B */ u8 palette;
    /* 0x8C */ u8 changed;
    /* 0x8D */ u8 wide;
} Picture;

extern Game data_020bcc00;
extern Entry *func_ov006_020ca7c0(int id);
extern Texture *func_02066110(int requests, int type, int id, int archive, int palette, int arg5, int arg6);
extern void func_0207e9a8(Picture *self, int arg1);

static inline void Picture_SetPos(Picture *self, int x, int y) {
    self->x = x;
    self->y = y;
}

void func_ov006_020da304(Picture *self, int arg1) {
    Entry *entry;
    Texture *texture;
    int old;

retry:
    switch (self->step) {
        case 0:
            if (self->changed != 0) {
                self->changed = 0;
                if (self->nextId != self->id || self->nextPalette != self->palette) {
                    self->id      = self->nextId;
                    self->palette = self->nextPalette;
                    old           = self->unk_24;
                    if (old != 0) {
                        self->unk_28 = old;
                        self->unk_24 = 0;
                    }
                    if (self->id != 0) {
                        self->step++;
                        if (self->unk_28 != 0) {
                            break;
                        }
                        goto retry;
                    }
                }
            }
            break;
        case 1:
            entry      = func_ov006_020ca7c0(self->id);
            self->wide = entry->wide ? 1 : 0;
            self->loading =
                func_02066110(data_020bcc00.requests, 2, entry->image, data_020bcc00.loader->archive, self->palette, 0, 0);
            self->step++;
            break;
        case 2:
            texture = self->loading;
            if (texture->ready != 0) {
                if (self->changed != 0) {
                    if (self->nextId == self->id && self->nextPalette == self->palette) {
                        self->changed = 0;
                    } else {
                        if (texture != NULL) {
                            texture->vtbl->destroy(texture);
                        }
                        self->loading = NULL;
                        self->step    = 0;
                        goto retry;
                    }
                }
                self->shown  = self->loading;
                self->unk_82 = 1;
                self->unk_78 = 0;
                self->unk_83 = 0;
                self->unk_7D = 1;
                if (self->wide != 0) {
                    Picture_SetPos(self, 0x100 << 12, 0xA0 << 12);
                } else {
                    Picture_SetPos(self, 0xD0 << 12, 0x7C << 12);
                }
                self->loading = NULL;
                self->step    = 0;
            }
            break;
    }
    func_0207e9a8(self, arg1);
}
