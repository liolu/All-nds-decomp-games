/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const s16 data_0211c2a8[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef union {
    s32 all;
    u8 b[4];
} State;

typedef struct Enemy {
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
    u8 padAE[0x11];
    u8 unkBF;
    u8 unkC0;
    u8 padC1[0xA8];
    u8 unk169;
    u8 pad16A[0xC];
    s16 unk176;
    s16 unk178;
    s16 unk17A;
    s32 dist;
    s16 unk180;
    s16 unk182;
    s16 unk184;
    s16 unk186;
    u16 unk188;
    u8 unk18A;
    u8 unk18B;
    s16 unk18C;
    s16 unk18E;
    s16 unk190;
    s16 unk192;
    s8 unk194;
    s8 unk195;
    u16 unk196;
    u16 unk198;
    s16 unk19A;
} Enemy;

typedef struct {
    u8 unk_00[0xF44];
    Enemy player;
} Game;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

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
void func_020559cc(Enemy *, u8);
s32 func_02075738(u8, s32);
s32 func_0209109c(s32, s32, s32);
void func_020b8110(s32, s32);
void func_020017cc(s32);

extern s16 data_02144bc0[];

void func_0201f8c4(Enemy *self) {
    u8 kind;

    self->unkA2   = 0;
    self->unkA3   = 0;
    self->unk98   = 3;
    self->st.b[2] = 0;
    self->unk194  = 0;
    self->unk198 |= 0x20;
    kind = self->unkA;
    if ((kind < 4 || kind > 7) && kind != 9 && (self->unk96 & 1)) {
        self->st.b[1] = 1;
        func_020559cc(self, 9);
        self->unkA6 = 0;
    } else {
        self->unk180 = (data_02144bc0[0x44] & 0xFFF) - (self->unk44 & 0xFFF);
        self->unk180 += data_0211c2a8[Rand() & 7];
        if (kind == 4 || (self->unk194 & 0x7F) == 0 || (kind == 5 && self->unkA1 != 6)) {
            self->st.b[1] = 3;
            self->unk98   = 3;
            self->unkA6   = 0xF0;
            func_020559cc(self, 0xB);
        } else {
            self->st.b[1] = 2;
            self->unkA6 >>= 1;
            self->unk98 = 3;
            self->unk194 |= 0x80;
            func_020559cc(self, 0xB);
        }
    }
    if (self->pos.y < 0) {
        self->st.b[1] = 2;
        func_020559cc(self, 0xB);
        self->unkA6 >>= 1;
        self->unk98 = 3;
        self->unk194 |= 0x80;
    }
    func_02075738(0, 0x400);
    func_020b8110(0x4C, 0);
}
