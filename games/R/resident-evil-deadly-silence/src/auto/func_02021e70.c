/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_0211c298[];
extern s32 data_02137324;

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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

extern s32 data_0213ae98[];
extern u8 data_0213ad48[];
extern s16 data_0211c28c[];
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern s32 data_027e00bc;
void func_0201f21c(void);
void func_020558c0(Enemy *, s32);
s32 func_020936b4(Enemy *);
void func_01ff87b4(s16 *, s32 *);
void func_020ae45c(s32 *, Vec4 *, Vec4 *);
void func_02075eac(void);
void func_02075e90(u8 *, s32, s32);
void func_02094d6c(Enemy *);

void func_02021e70(Enemy *self) {
    s32 a;
    s32 b;

    func_020558c0(self, 6);
    data_0213ae98[2] = (s32) func_0201f21c;
    self->st.b[0]    = 1;
    self->st.b[1]    = 0;
    self->st.b[2]    = 0;
    self->st.b[3]    = 0;
    self->unk18      = 0;
    self->unk9       = 2;
    Rand();
    if (data_0213ad48[4] == 0) {
        a           = data_0211c298[Rand() & 0xF];
        b           = Rand() & 3;
        self->unk94 = a + b;
    } else {
        self->unk94 = data_0211c298[self->unk172 & 0xF] + (self->unk172 & 3);
        if (func_020936b4(self) == 1) {
            self->unk94 <<= 1;
        }
    }
    self->unk96   = 0;
    self->unk188  = 0;
    self->unk196  = 1;
    self->unk198  = 0x80;
    self->unkA8   = 0;
    self->unk18C  = 0;
    self->unk18E  = 0;
    self->unk190  = 0;
    self->unk19A  = 0;
    self->unkA6   = 0;
    self->unk18A  = 0;
    self->unk194  = 0;
    data_02137324 = 0;
    self->unk98   = 0;
    self->unkC    = data_0211c28c;
    self->unk8 &= 0x1F;
    self->unkA1 = 0xFF;
    self->unkA2 = 0;
    self->unkA3 = 0;
    func_020559cc(self, 0);
    func_0209109c(1, 0x200, 5);
    data_027e0054   = data_027e0090;
    data_027e0054.x = data_0211c28c[1];
    func_01ff87b4(&self->unk42, &data_027e00bc);
    func_020ae45c(&data_027e00bc, &data_027e0054, &data_027e0054);
    self->unk3C += data_027e0054.x;
    self->unk40 += data_027e0054.z;
    func_02075eac();
    self->unk80 = 0;
    self->unk83 = 0x16;
    self->unk82 = 1;
    self->unk84 = 0;
    func_02075e90(self->unk54, 0x2333, 0x1999);
    if (self->unkA == 6 || self->unkA == 7 || self->unkA == 0x80) {
        self->unk8 |= 4;
    } else {
        self->pos.y = 0;
    }
    self->unk169 = 0;
    func_02094d6c(self);
}
