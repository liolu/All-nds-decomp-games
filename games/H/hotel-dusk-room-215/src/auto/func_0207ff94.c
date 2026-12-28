#include "m2c.h"
typedef struct {
    u32 attr01;
    u16 attr2;
} Oam;
typedef struct {
    u8 pad_00[0x2C];
    u32 tiles;
    u32 palette;
} Sprite;
typedef struct {
    s32 flags;
    Sprite *sprite;
} Slot;
typedef struct {
    s32 unk_000;
    Slot slots[2][49];
    Oam *oam[2];
    s16 kind;
} Obj;
void func_0207fb58();
void func_0209a0d0();
extern s16 data_020e1a9c[];
extern s16 data_020e1aa0[];
extern u8 data_020f9288[];
static inline void SetAttr(Oam *oam, s32 x, s32 y, int priority, s32 effect, s32 shape, s32 tile, s32 palette, s32 affine) {
    oam->attr01 = (y & 0xFF) | (affine << 25) | shape | ((x & 0x1FF) << 16) | effect;
    oam->attr2  = tile | (priority << 10) | (palette << 12);
}
s32 func_0207ff94(Obj *self, s32 screen, Sprite *sprite, s32 attr, s32 x, s32 y, s8 priority, s8 low, s32 affine) {
    int found;
    s16 start;
    s16 end;
    Slot *slot;
    Oam *oam;
    Oam *entry;
    int kind;
    s16 i;
    s16 pos[2];
    kind  = screen == 0 ? self->kind : 0;
    end   = data_020e1aa0[kind];
    start = data_020e1a9c[kind];
    if (low == 1) {
        s16 first = start;
        start     = 0;
        end       = first;
    }
    slot = self->slots[screen];
    slot += start;
    found = -1;
    for (i = start; i < end; i++, slot++) {
        if (!(slot->flags & 1)) {
            found = i;
            break;
        }
    }
    if (found < start) {
        func_0209a0d0(data_020f9288);
        return -1;
    }
    if (screen == 0) {
        slot->flags = 3;
    } else {
        slot->flags = 1;
    }
    slot->flags |= 0x30000;
    slot->sprite = sprite;
    oam          = self->oam[screen];
    entry        = &oam[found];
    func_0207fb58(attr, (s16) x, (s16) y, pos);
    SetAttr(entry, pos[0], pos[1], priority, 0x300, attr, sprite->tiles / 32, sprite->palette >> 5, affine);
    return found;
}
