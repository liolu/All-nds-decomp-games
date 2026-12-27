#include "m2c.h"

typedef struct {
    u32 attr01;
    u32 attr2;
} Oam;

typedef struct {
    u8 pad_000[0x314];
    Oam *oam[2];
} Obj;

void func_0207fb58();

static inline void SetPosition(Oam *oam, s32 x, s32 y) {
    oam->attr01 = (oam->attr01 & 0xFE00FF00) | (y & 0xFF) | ((x & 0x1FF) << 16);
}

void func_02080490(Obj *self, s32 screen, s32 index, s32 x, s32 y) {
    s16 pos[2];
    Oam *oam = self->oam[screen];

    func_0207fb58(oam[index].attr01 & 0xC000C000, (s16) x, (s16) y, pos);
    SetPosition(&oam[index], pos[0], pos[1]);
}
