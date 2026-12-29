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
    s32 flags;
    Vec3 pos;
    u8 pad[0x48];
} Node;

extern Entity *data_027e000c;
extern Node *data_021402e8;
extern Vec3 data_0211c38c;
extern Vec3 data_0211c398;
extern Vec3 data_0211c3a4;

void func_0201e67c(void) {
    s32 index  = (*(u8 **) (data_027e000c->unk0 + 0x14))[1];
    Node *node = &data_021402e8[index];

    node[9].flags &= ~1;
    node[9].pos = data_0211c38c;
    node[13].flags &= ~1;
    node[13].pos = data_0211c398;
    node[15].flags &= ~1;
    node[15].pos = data_0211c3a4;
}
