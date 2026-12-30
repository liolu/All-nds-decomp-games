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

s32 func_02007984();
s32 func_02080838();
void func_020c46fc();
void func_020c20c0();
void func_020c224c();
void func_020c2060();
void func_020c21e4();
extern u8 data_02100ee8[];
extern s16 data_020e463c[];

static inline s16 GetCount(Obj *self, int screen) {
    s32 kind = screen == 0 ? self->kind : 0;
    return data_020e463c[kind];
}

void func_02081900(Obj *self, u32 screen) {
    s32 i;
    Slot *slot;
    s32 j;
    Slot *row;
    Sprite *sprite;
    s32 count;

    if (func_02007984(data_02100ee8) == 0) {
        for (i = 0, row = self->slots[0]; i < 2; i++, row += 49) {
            count = GetCount(self, i);
            slot  = row;
            for (j = 0; j < count; j++, slot++) {
                if ((slot->flags & 1) && (slot->flags & 0x10000) && (sprite = slot->sprite) != 0) {
                    if (slot->flags & 0x20000) {
                        func_020c46fc(sprite->gfx, sprite->gfxSize);
                        func_020c46fc(sprite->pal, sprite->palSize);
                        if (sprite->buffer != 0) {
                            func_020c46fc(sprite->buffer, sprite->palSize);
                        }
                        slot->flags &= ~0x20000;
                    }
                    if (func_02080838(sprite, (s16) j) != 0) {
                        if (slot->flags & 2) {
                            if (sprite->gfx != 0) {
                                func_020c20c0(sprite->gfx, sprite->tiles, sprite->gfxSize);
                            }
                            if (sprite->pal != 0) {
                                func_020c224c(sprite->pal, sprite->palette, sprite->palSize);
                            }
                        } else if (func_02007984(data_02100ee8) == 0) {
                            if (sprite->gfx != 0) {
                                func_020c2060(sprite->gfx, sprite->tiles, sprite->gfxSize);
                            }
                            if (sprite->pal != 0) {
                                func_020c21e4(sprite->pal, sprite->palette, sprite->palSize);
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
                    func_020c46fc(sprite->gfx, sprite->gfxSize);
                    func_020c46fc(sprite->pal, sprite->palSize);
                    if (sprite->buffer != 0) {
                        func_020c46fc(sprite->buffer, sprite->palSize);
                    }
                    slot->flags &= ~0x20000;
                }
                if (func_02080838(sprite, (s16) j) != 0) {
                    if (sprite->gfx != 0) {
                        func_020c20c0(sprite->gfx, sprite->tiles, sprite->gfxSize);
                    }
                    if (sprite->pal != 0) {
                        func_020c224c(sprite->pal, sprite->palette, sprite->palSize);
                    }
                }
            }
        }
    }
}
