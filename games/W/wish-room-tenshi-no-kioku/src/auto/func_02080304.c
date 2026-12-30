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

Oam *func_0200aa34();
void func_0200a7fc();
extern s16 data_020e1e3c[];
extern u8 data_020ff148[];

static inline s16 GetCount(Obj *self, int i) {
    s32 kind = i == 0 ? self->kind : 0;
    return data_020e1e3c[kind];
}

void func_02080304(Obj *self, s16 kind) {
    s32 i;
    s32 j;
    Oam *oam;

    self->kind   = kind;
    self->oam[0] = func_0200aa34(data_020ff148, 0, data_020e1e3c[self->kind]);
    self->oam[1] = func_0200aa34(data_020ff148, 1, 0x31);
    func_0200a7fc(data_020ff148, self);
    for (i = 0; i < 2; i++) {
        s16 count = GetCount(self, i);

        for (j = 0; j < count; j++) {
            self->slots[i][j].flags  = 0;
            self->slots[i][j].sprite = 0;
            oam                      = &self->oam[i][j];
            oam->attr01              = 0x3E0;
            oam->attr2               = 0xC00;
        }
    }
}
