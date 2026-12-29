/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211bfe4[][6];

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

extern u16 data_0213ad98[];
extern u8 data_0211c104[];
extern s32 data_02144c34;
extern void (*data_0211c0a4[])(Entity *);
void func_0205597c(s32);
void func_020189a4(s32, Entity *);
s32 func_01ffd2c4(s32 *, s32);

void func_0201d1d8(Entity *self) {
    if (self->st.b[1] == 0) {
        u8 kind = self->unkA & 0xF;
        if (((Sub *) self->work)->unkE & 4) {
            self->st.all = self->saved.all;
            if ((self->unk96 & 0x78) == 8) {
                if (self->unkA2 <= 4) {
                    self->unkA2 = 5;
                } else {
                    self->unkA2 = 0;
                }
                self->unk96 = 1;
            } else {
                self->unk96 = 0;
            }
            return;
        }
        if (((Sub *) self->work)->unkC & 0x80) {
            self->st.b[0] = 1;
            self->st.b[1] = 1;
            self->st.b[2] = 7;
            self->st.b[3] = 3;
            self->unk98   = 0;
            self->unkA2   = 0;
            self->unk96   = 1;
            func_0205597c(0xF);
            ((Sub *) self->work)->unkE |= 8;
            if (!(((Sub *) self->work)->unkE & 1)) {
                func_020189a4(9, self);
            }
            return;
        }
        if ((self->unk96 & 0x78) == 8) {
            ((Sub *) self->work)->unkC++;
            if (((Sub *) self->work)->unkC >= ((Sub *) self->work)->unkD && !(self->unkA & 2)) {
                ((Sub *) self->work)->unkC = -0x80;
                ((Sub *) self->work)->unkD = data_0211c104[data_0213ad98[13] & 0x1F];
            }
        }
        if ((self->unk96 & 0x78) == 0x10 && self->st.b[3] == 0) {
            ((Sub *) self->work)->unk13--;
            if (((Sub *) self->work)->unk13 == 0 && !(self->unkA & 2)) {
                ((Sub *) self->work)->unkC = -0x80;
            }
        }
        if ((self->unk96 & 0x78) == 8 || (((Sub *) self->work)->unkC & 0x80)) {
            self->unkA8 = 25;
        } else {
            self->unkA8 = 10;
        }
        self->st.b[2] = data_0211bfe4[(self->unkA & 2) >> 1][(self->unk96 & 7) - 1];
        if (((self->unk96 & 7) - 1) & 2) {
            self->st.b[2] += (func_01ffd2c4(&data_02144c34, 0x400) >> 10) & 1;
        }
        if (kind == 7 || kind == 5) {
            self->st.b[2] = 7;
            if (self->unkA1 == 13) {
                self->st.b[3] = 1;
            }
        }
        self->st.b[1] = 1;
    }
    data_0211c0a4[self->st.b[2]](self);
}
