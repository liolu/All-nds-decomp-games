#include "m2c.h"

typedef struct {
    u8 unk_00[0x22];
    u8 kind;
    u8 flags;
    u16 id;
    u8 unk_26[6];
    s32 pixels;
    u8 unk_30[8];
    u8 state;
} Entry;

typedef struct {
    s32 unk_00[3];
    Entry *entry;
} Loader;

void func_020821b8();
void func_020965c8();
extern s32 data_0210f110[];

void func_02096694(Loader *self) {
    u8 screen;
    u8 layer;

    if (self->entry == 0) {
        return;
    }
    screen = (self->entry->id & 0xF0) >> 4;
    layer  = self->entry->id & 0xF;
    switch (self->entry->state) {
        case 1:
            func_020821b8(data_0210f110, screen, layer, 5, (s16) self->entry->id, layer);
            if (self->entry->kind == 0x40) {
                self->entry->state = 3;
                return;
            }
            break;
        case 2:
            if (self->entry->kind == 0x40 && (~self->entry->flags & 1)) {
                layer = 3 - (layer & 1);
            }
            func_020965c8(self, screen, layer, self->entry->pixels, 0xC000);
            break;
        case 3:
            func_020821b8(data_0210f110, screen, (u8) (3 - (layer & 1)), 5, (s16) self->entry->id, layer);
            break;
    }
    self->entry->state = 0;
    self->entry        = 0;
}
