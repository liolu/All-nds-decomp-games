/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef union {
    s32 all;
    u8 b[4];
} State;

typedef struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    s8 unkC;
    s8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
} Sub;

typedef struct Entity {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 *unkC;
    u8 unk_10[0x20];
    Vec3 pos;
    s32 unk3C;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    u8 pad48[0x48];
    State st;
    s16 unk94;
    u8 unk96;
    u8 unk97;
    u8 unk98;
    u8 pad99[8];
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    s16 unkA4;
    s16 unkA6;
    s16 unkA8;
    u16 unkAA;
    u16 unkAC;
    u8 padAE[0x11];
    u8 unkBF;
    u8 unkC0;
    u8 padC1[0x2B];
    u16 unkEC;
    u8 padEE[0x88];
    s16 unk176;
    s16 unk178;
    s16 unk17A;
    u8 work[0x14];
    State saved;
} Entity;

typedef struct {
    u8 unk_00[0xF74];
    Vec3 pos;
    s32 unkF80;
} Game;

extern Game data_02143cc0;
extern s32 data_027e0018;
extern void (*data_0211c1a0[])(Entity *);
void func_0205597c(s32);
void func_020b3864(Entity *);
void func_0200176c(s32);
void func_020017cc(s32);

void func_0201d678(Entity *self) {
    if (self->unkA & 0x80) {
        return;
    }
    if (self->unk94 < 0 && (!(((Sub *) self->work)->unkE & 8) || self->unk4 == 15)) {
        self->st.b[0] = 3;
        self->st.b[1] = 1;
        self->st.b[2] = 0;
        self->st.b[3] = 0;
        func_0205597c(7);
        if ((self->unkA & 2) || (((Sub *) self->work)->unkC & 0x80) || self->unkA == 5) {
            self->st.b[2] = 2;
        }
        ((Sub *) self->work)->unkE &= ~4;
        func_020b3864(self);
        return;
    }
    data_0211c1a0[self->unkA & 0xF](self);
    self->unk8 &= 0x1F;
    if (!(self->unkA & 2) && !(((Sub *) self->work)->unkC & 0x80)) {
        self->unk8 |= 0x40;
        func_0200176c(3000);
    }
    func_020017cc(4500);
    data_027e0018 = data_02143cc0.pos.y - self->pos.y;
    if (data_027e0018 < -100 || data_027e0018 > 100) {
        self->unk8 &= 0x1F;
        if (data_027e0018 < 0) {
            self->unk8 |= 0x20;
        } else {
            self->unk8 |= 0x80;
        }
    }
    if (self->unkA == 7 || self->unkA == 5) {
        self->unk8 &= 0x1F;
        func_020017cc(4000);
    }
    if (((Sub *) self->work)->unkE & 4) {
        self->unk8 |= 0x40;
    }
}
