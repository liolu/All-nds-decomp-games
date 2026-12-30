#include "m2c.h"

typedef struct {
    u8 pad_00[8];
    s32 gfx;
    s32 gfxSize;
    s32 pal;
    s32 palSize;
    s32 unk_18;
    s32 buffer;
    u8 pad_20[0xC];
    s32 tiles;
    s32 palette;
} Sprite;

typedef struct {
    s32 flags;
    Sprite *sprite;
} Slot;

typedef struct {
    s32 unk_000;
    Slot slots[2][49];
    void *oam[2];
    s16 kind;
} Obj;

s32 func_020078d8();
s32 func_0207f474();
void func_020c2944();
void func_020c0308();
void func_020c0494();
void func_020c02a8();
void func_020c042c();
extern u8 data_020fdf08[];
extern s16 data_020e1e3c[];

static inline s16 GetCount(Obj *self, int screen) {
    s32 kind = screen == 0 ? self->kind : 0;
    return data_020e1e3c[kind];
}

void func_0208053c(Obj *self, u32 screen) {
    s32 i;
    Slot *slot;
    s32 j;
    Slot *row;
    Sprite *sprite;
    s32 count;

    if (func_020078d8(data_020fdf08) == 0) {
        for (i = 0, row = self->slots[0]; i < 2; i++, row += 49) {
            count = GetCount(self, i);
            slot  = row;
            for (j = 0; j < count; j++, slot++) {
                if ((slot->flags & 1) && (slot->flags & 0x10000) && (sprite = slot->sprite) != 0) {
                    if (slot->flags & 0x20000) {
                        func_020c2944(sprite->gfx, sprite->gfxSize);
                        func_020c2944(sprite->pal, sprite->palSize);
                        if (sprite->buffer != 0) {
                            func_020c2944(sprite->buffer, sprite->palSize);
                        }
                        slot->flags &= ~0x20000;
                    }
                    if (func_0207f474(sprite, (s16) j) != 0) {
                        if (slot->flags & 2) {
                            if (sprite->gfx != 0) {
                                func_020c0308(sprite->gfx, sprite->tiles, sprite->gfxSize);
                            }
                            if (sprite->pal != 0) {
                                func_020c0494(sprite->pal, sprite->palette, sprite->palSize);
                            }
                        } else if (func_020078d8(data_020fdf08) == 0) {
                            if (sprite->gfx != 0) {
                                func_020c02a8(sprite->gfx, sprite->tiles, sprite->gfxSize);
                            }
                            if (sprite->pal != 0) {
                                func_020c042c(sprite->pal, sprite->palette, sprite->palSize);
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (screen > 1) {
            return;
        }
        slot  = self->slots[screen];
        count = GetCount(self, screen);
        for (j = 0; j < count; j++, slot++) {
            if ((slot->flags & 1) && (slot->flags & 0x10000) && (sprite = slot->sprite) != 0) {
                if (slot->flags & 0x20000) {
                    func_020c2944(sprite->gfx, sprite->gfxSize);
                    func_020c2944(sprite->pal, sprite->palSize);
                    if (sprite->buffer != 0) {
                        func_020c2944(sprite->buffer, sprite->palSize);
                    }
                    slot->flags &= ~0x20000;
                }
                if (func_0207f474(sprite, (s16) j) != 0) {
                    if (sprite->gfx != 0) {
                        func_020c0308(sprite->gfx, sprite->tiles, sprite->gfxSize);
                    }
                    if (sprite->pal != 0) {
                        func_020c0494(sprite->pal, sprite->palette, sprite->palSize);
                    }
                }
            }
        }
    }
}
