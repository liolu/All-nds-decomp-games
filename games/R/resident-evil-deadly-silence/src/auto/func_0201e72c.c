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
extern const s16 data_02127bf4[];
extern s32 data_027e0148;
f32 _ffltu(u32);
void __clear(void *, u32);
void func_020fdd1c(s32 *, s32, s32);
void func_020fdd50(Vec3 *, s32 *, Vec3 *);

static inline s16 SinIdx(int idx) {
    return data_02127bf4[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return data_02127bf4[(idx >> 4) * 2 + 1];
}

void func_0201e72c(Entity *self, u32 dist) {
    Vec3 w;
    Vec3 v;
    int angle;

    self->pos.x = data_02143cc0.pos.x;
    self->pos.y = data_02143cc0.pos.y;
    self->pos.z = data_02143cc0.pos.z;
    __clear(&v, sizeof(v));
    v.x   = (s32) (dist > 0 ? _ffltu(dist << 12) + 0.5f : _ffltu(dist << 12) - 0.5f);
    w     = v;
    angle = (0x10000 - ((self->unk44 << 4) & 0xFFFF));
    func_020fdd1c(&data_027e0148, SinIdx(angle), CosIdx(angle));
    func_020fdd50(&w, &data_027e0148, &w);
    data_02143cc0.pos.x = (f32) data_02143cc0.pos.x + (f32) w.x / 4096.0f;
    data_02143cc0.pos.y = (f32) data_02143cc0.pos.y - (f32) w.y / 4096.0f;
    data_02143cc0.pos.z = (f32) data_02143cc0.pos.z - (f32) w.z / 4096.0f;
}
