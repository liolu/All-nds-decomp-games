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
    State saved;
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
    Sub sub;
} Entity;

typedef struct {
    s32 w[8];
} Copy32;
extern s16 data_027e0028[];
extern Copy32 data_027e007c;
extern Copy32 data_027e00bc;
extern u16 data_0213ad98[];
extern s32 data_0213bdcc[];
extern s32 data_027e0024;
void func_020189a4(s32, Entity *);
void func_01ff834c(Copy32 *, s16 *, s16 *);
void func_01ff84ac(u16, Copy32 *);
void func_01ffd338(u16, u8 *, u8 *, u8, s32);
void func_01ffd504(s32);
s32 func_02018870(Entity *, s32);
void func_020188dc(Entity *, s32, s32, s32);
void func_0205597c(s32);
void func_020b818c(s32, Vec3 *, s32);

void func_0201c164(Entity *self) {
    if (self->st.b[3] == 0) {
        self->unkA6      = 0x14;
        self->st.b[3]    = 1;
        self->unkA2      = 0;
        self->unkA3      = 0;
        self->unk98      = 3;
        self->unkA8      = 0x13B;
        data_027e00bc    = data_027e007c;
        data_027e0028[0] = 5000;
        data_027e0028[1] = 0;
        data_027e0028[2] = 0;
        func_01ff84ac(self->unk44 + 8, &data_027e00bc);
        func_01ff834c(&data_027e00bc, data_027e0028, data_027e0028);
        self->unk176 = self->pos.x + data_027e0028[0];
        self->unk178 = self->pos.z + data_027e0028[2];
        self->unkA1  = 1;
        func_0205597c(1);
    }
    if (func_02018870(self, 0x15) != 0) {
        if (data_0213ad98[0] == 0x203 && (data_0213bdcc[0x12] & 0x20000)) {
            func_020b818c(0xCE, &self->pos, 0);
        } else {
            func_020189a4(1, self);
        }
    }
    if (func_02018870(self, 0x2D) != 0) {
        func_020189a4(2, self);
    }
    func_020188dc(self, 1, 0x400, 5);
    self->unkA8--;
    if (self->unkA8 == 0) {
        self->st.b[2] = 0;
        self->st.b[3] = 2;
    }
    data_027e0024 = 7;
    func_01ffd338(self->sub.unkA, (u8 *) &self->sub + 1, (u8 *) &self->sub + 9, self->sub.unk11, 0x3C);
    if (self->unkA2 > 15) {
        func_01ffd504(0);
    }
}
