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

extern Game data_02143cc0;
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

extern u8 data_0213ad48[];
extern void (*data_0211c334[])(Enemy *);
u8 func_020d9650(void);
void func_02021d04(Enemy *);

void func_02021d58(Enemy *self) {
    if (self->unkA == 0x80) {
        self->st.b[1] = 0;
    }
    self->dist   = Abs(data_02143cc0.player.pos.x - self->pos.x) + Abs(data_02143cc0.player.pos.z - self->pos.z);
    self->unk18A = func_020d9650();
    self->unk8 &= 0x1F;
    self->unk8 |= 0x40;
    if (self->unk194 == 0) {
        func_020017cc(5000);
    }
    if (self->st.b[1] == 0) {
        func_02021d04(self);
        self->st.b[2] = 0;
        self->st.b[3] = 0;
    }
    data_0211c334[self->st.b[1] - 1](self);
    if (data_0213ad48[4] != 0 && self->unk96 == 0 && self->unk94 < 0) {
        self->st.b[0] = 3;
        self->st.b[1] = 0;
        self->st.b[2] = 0;
        self->st.b[3] = 0;
        self->unk96   = 1;
    }
}
