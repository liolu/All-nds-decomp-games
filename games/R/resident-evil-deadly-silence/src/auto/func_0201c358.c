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

void func_0201893c(Entity *, s32, s32);
void func_0205597c(s32);

void func_0201c358(Entity *self) {
    switch (self->st.b[3]) {
        case 0:
            self->st.b[3] = 1;
            self->unkA2   = 0;
            self->unkA3   = 0;
            self->unkA8   = 100;
            self->unk98   = 3;
            self->unkA1   = 0;
            func_0205597c(0);
        case 1:
            func_0201893c(self, 1, 0x400);
            self->unkA8--;
            if (self->unkA8 == 0) {
                self->st.b[2] = 1;
                self->st.b[3] = 0;
            }
            break;
        case 2:
            self->st.b[3] = 3;
            self->unkA2   = 0;
            self->unkA3   = 0;
            self->unk98   = 7;
            self->unkA8   = 12;
            self->unkA1   = 0;
            func_0205597c(0);
        case 3:
            func_0201893c(self, 1, 0x200);
            if (self->unkA8-- == 0) {
                self->st.b[3] = 4;
                self->unkA8   = 12;
            }
            self->unk44 += 12;
            break;
        case 4:
            func_0201893c(self, 1, 0x400);
            if (self->unkA8-- == 0) {
                self->st.b[3] = 5;
                self->unkA8   = 8;
            }
            self->unk44 -= 0x18;
            break;
        case 5:
            func_0201893c(self, 1, 0x400);
            if (self->unkA8-- == 0) {
                self->st.b[3] = 6;
                self->unkA8   = 12;
            }
            self->unk44 -= 0x20;
            break;
        case 6:
            func_0201893c(self, 1, 0x400);
            if (self->unkA8-- == 0) {
                self->st.b[3] = 7;
                self->unkA8   = 8;
            }
            self->unk44 += 0x18;
            break;
        case 7:
            self->st.b[2] = 0;
            self->st.b[3] = 0;
            break;
    }
}
