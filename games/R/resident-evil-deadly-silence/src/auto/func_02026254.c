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

typedef struct Boss {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    s16 *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk_1c[0x14];
    Vec3 pos;
    s16 unk3C;
    s16 unk3E;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    s16 unk4E;
    s32 unk50;
    u8 unk54[0x2C];
    s16 unk80;
    u8 unk82;
    u8 unk83;
    u8 unk84;
    u8 pad85[0xB];
    State st;
    s16 unk94;
    u8 unk96;
    u8 unk97;
    u8 unk98;
    u8 pad99[7];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    s16 unkA4;
    s16 unkA6;
    s16 unkA8;
    u16 unkAA;
    u16 unkAC;
    s16 unkAE;
    u8 padB0[0xC];
    u8 unkBC;
    u8 unkBD;
    u8 unkBE;
    u8 unkBF;
    u8 unkC0;
    u8 padC1[0xA8];
    u8 unk169;
    u8 pad16A[7];
    u8 unk171;
    u16 unk172;
    u8 pad174[2];
    s16 unk176;
    s16 unk178;
    s16 unk17A;
    s16 unk17C;
    u16 unk17E;
    s16 unk180;
    s16 unk182;
    s16 unk184;
    s16 unk186;
    s16 unk188;
    s16 unk18A;
    s16 unk18C;
    s16 unk18E;
    s16 unk190;
    s16 unk192;
    s16 unk194;
    s16 unk196;
    s16 unk198;
} Boss;

typedef struct {
    u8 unk_00[0xF44];
    Boss player;
} Game;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern Boss *data_027e000c;
extern Rng data_027e0064;

static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return data_027e0064.x >> 32;
}

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

s32 func_01ffd2c4(s32 *, s32);
void func_01ffd504(s32);
void func_020559cc(Boss *, u8);
s32 func_02075738(u8, s32);
s32 func_0209109c(s32, s32, s32);
void func_020b8110(s32, s32);
void func_020017cc(s32);

typedef struct {
    s32 flags;
    Vec3 pos;
    u8 pad10[0x48];
} Node;

extern Node *data_021402e8;
extern Vec3 data_0211c500;
extern Vec3 data_0211c50c;
extern Vec3 data_0211c518;
extern Vec3 data_0211c524;
extern Vec3 data_0211c530;
extern Vec3 data_0211c53c;
extern Vec3 data_0211c548;
extern Vec3 data_0211c554;
extern Vec3 data_0211c560;
void func_0209fbcc(s32);

void func_02026254(void) {
    s32 index  = (*(u8 **) (data_027e000c->unk0 + 0x14))[1];
    Node *node = &data_021402e8[index];

    if (data_027e000c->unk196 & 1) {
        func_0209fbcc(1);
    }
    if (data_027e000c->unk196 & 0x100) {
        node[14].flags &= ~1;
        node[14].pos = data_0211c500;
    }
    if (data_027e000c->unk196 & 0x200) {
        node[12].flags &= ~1;
        node[12].pos = data_0211c50c;
    }
    if (data_027e000c->unk196 & 2) {
        node[13].flags &= ~1;
        node[13].pos = data_0211c518;
    }
    if (data_027e000c->unk196 & 4) {
        node[4].flags &= ~1;
        node[4].pos = data_0211c524;
    }
    if (data_027e000c->unk196 & 8) {
        node[8].flags &= ~1;
        node[8].pos = data_0211c530;
    }
    if (data_027e000c->unk196 & 0x10) {
        node[10].flags &= ~1;
        node[10].pos = data_0211c53c;
    }
    if (data_027e000c->unk196 & 0x20) {
        node[2].flags &= ~1;
        node[2].pos = data_0211c548;
    }
    if (data_027e000c->unk196 & 0x40) {
        node[15].flags &= ~1;
        node[15].pos = data_0211c554;
    }
    if (data_027e000c->unk196 & 0x80) {
        node[17].flags &= ~1;
        node[17].pos = data_0211c560;
    }
}
