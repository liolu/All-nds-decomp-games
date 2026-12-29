/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    void *p0;
    u16 u4;
    u8 b6;
    u8 b7;
    u8 unk_08[0x1];
    u8 b9;
    u8 bA;
    u8 unk_0b[0x7];
    u16 u12;
    u8 unk_14[0x28];
    s16 h3C;
    s16 h3E;
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    s16 h4A;
    s16 h4C;
    s16 h4E;
    u16 u50;
    u8 unk_52[0x2];
    s32 w54;
    u8 unk_58[0x38];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x1];
    s16 h9A;
    void *p9C;
    u8 unk_a0[0x2];
    u8 bA2;
    u8 unk_a3[0x5];
    s16 hA8;
    u8 unk_aa[0x4];
    s16 hAE;
    u8 unk_b0[0xCC];
    s32 w17C;
    s32 w180;
    s32 w184;
    u8 unk_188[0xC];
    u8 b194;
    u8 unk_195[0x3];
    s16 h198;
    s16 h19A;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u8 unk_00[0x12];
    u16 u12;
} Shared;
extern Shared data_02137340;
Ent *func_02053e90(s32);
Ent *func_02053d1c(void);
Ent *func_02053c74(Ent *);
void func_020558c0(Ent *, s32);
void func_0205590c(Ent *, s32);
void func_02075738(s32, s32);
void func_020d95b4(Ent *, s32, s32, s32);
void func_020d9538(Ent *, s32, s32, s32);
void func_02091624(s32 *, f32, f32);

void func_02033844(void) {
    Ent *self = func_02053e90(0xFF);
    Ent *saved;
    Ent *item;
    u8 slot;

    data_027e000c->p9C = self;
    slot               = self->b6;
    *self              = *data_027e000c;
    self->b6           = slot;
    self->b9           = 0x1A;
    self->p0           = 0;
    saved              = data_027e000c;
    data_027e000c      = self;
    self->b98          = 0;
    data_027e000c->bA2 = 0;
    data_027e000c->u4  = 0xFFFF;
    func_020558c0(self, 0xE);
    func_0205590c(data_027e000c, 0);
    func_02075738(1, 0x1000);
    data_027e000c       = saved;
    self->bA            = 0;
    self->b96           = 0;
    self->hAE           = 0x1000;
    self->h4A           = 0;
    self->h4C           = 1;
    self->h3C           = 0;
    self->h3E           = 1;
    self->h40           = 4;
    self->h4E           = 0;
    self->h42           = 0;
    self->h44           = 0;
    self->h46           = 0;
    self->hA8           = 0x59;
    self->h48           = 0;
    self->b98           = 7;
    self->h9A           = 0;
    self->b194          = 1;
    self->w17C          = 0x1000;
    self->w180          = 0x1000;
    self->w184          = 0x1000;
    data_027e000c->h198 = 0;
    data_027e000c->h19A = 0;
    func_020d95b4(self, 0x14, 0x12, 0x12);
    if ((data_027e000c->bA & 0xF) == 8) {
        func_020d9538(data_027e000c, -1, -2, 0);
        self->h40 = 0;
    }
    data_02137340.u12 = self->u50;
    self->b90         = 1;
    self->b91         = 0;
    self->b92         = 0;
    self->b93         = 0;
    if (data_027e000c->bA == 4) {
        self->h94  = -1;
        self->b90  = 3;
        self->b93  = 3;
        self->h9A  = 0xA20;
        self->w17C = 0x19DC;
        self->w180 = 0x818;
        self->w184 = 0x19DC;
        self->b98  = 1;
    }
    func_02091624(&self->w54, 6.0f, 6.0f);
    self->b7 = 0;
    saved    = func_02053d1c();
    if (saved != 0) {
        item = saved;
        do {
            item->p9C = self;
            item      = func_02053c74(item);
        } while (item != saved);
    }
}
