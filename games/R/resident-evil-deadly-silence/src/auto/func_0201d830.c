/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211bfc4;
extern s32 data_0211bfac;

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

extern Entity *data_027e000c;
extern s32 (*data_0211c124[])(Entity *);
extern s32 data_02144c04;
extern s32 data_027e0010;
extern s32 data_0214bcc0[];
extern u8 data_0213ad48[];
s32 func_0205587c(Entity *);
void func_020a3084(Entity *);
void func_01ffabf8(s32 *, Entity *);
void func_01ffd5dc(void);
u8 func_01ffbe38(Vec3 *, u16);
u8 func_020b5ba8(s32 *, s32 *);
u8 func_0200ea0c(Vec3 *, s32, u8);
void func_02018e0c(Entity *, s32);
void func_020937bc(Entity *);

void func_0201d830(void) {
    Entity *self = data_027e000c;

    if (func_0205587c(self) != 0) {
        data_0211c124[self->st.b[0]](self);
        self->saved.all = self->st.all;
        if (((Sub *) self->work)->unk12 != 0) {
            ((Sub *) self->work)->unk12--;
        }
        if (self->st.b[0] != 5) {
            if ((self->unkA & 0xF) != 11) {
                func_020a3084(self);
                func_01ffabf8(&data_02144c04, self);
                func_01ffd5dc();
            }
            self->unkC0 &= 0xF7;
            if (self->unkA & 2) {
                ((Sub *) self->work)->unk1 |= func_01ffbe38(&self->pos, *(u16 *) (self->unkC + 0xA));
                ((Sub *) self->work)->unkA = data_027e0010;
                ((Sub *) self->work)->unk1 |= func_020b5ba8(&data_0211bfc4, &data_0211bfac);
            } else {
                ((Sub *) self->work)->unk1 |= func_01ffbe38(&self->pos, *(u16 *) (self->unkC + 0xA));
                ((Sub *) self->work)->unkA = data_027e0010;
            }
        }
    }
    self->unkB = func_0200ea0c(&self->pos, data_0214bcc0[0x1EC], self->unkB);
    if (((Sub *) self->work)->unk6 & 1) {
        func_02018e0c(self, 9);
    }
    if (((Sub *) self->work)->unk6 & 2) {
        func_02018e0c(self, 3);
    }
    if (((Sub *) self->work)->unk6 & 0x10) {
        func_02018e0c(self, 10);
    }
    if (((Sub *) self->work)->unk6 & 0x20) {
        func_02018e0c(self, 11);
    }
    if (((Sub *) self->work)->unk6 & 0x40) {
        func_02018e0c(self, 13);
    }
    if (((Sub *) self->work)->unk6 & 0x80) {
        func_02018e0c(self, 14);
    }
    if (data_0213ad48[4] != 0) {
        func_020937bc(self);
    }
}
