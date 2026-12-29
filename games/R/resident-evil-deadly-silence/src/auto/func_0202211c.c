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

extern Enemy *data_027e000c;
extern void (*data_0211c300[])(Enemy *);
extern s32 data_02144c04;
extern s32 data_0214bcc0[];
extern u8 data_0213ad48[];
s32 func_0205587c(Enemy *);
void func_020a3084(Enemy *);
void func_01ffabf8(s32 *, Enemy *);
void func_01ffd5dc(void);
s8 func_0201eb90(Enemy *);
u8 func_0200ea0c(Vec3 *, s32, u8);
void func_020937bc(Enemy *);
void func_0201e67c(void);

void func_0202211c(void) {
    Enemy *self = data_027e000c;
    s32 x       = self->pos.x;
    s32 z       = self->pos.z;

    if (func_0205587c(self) != 0) {
        data_0211c300[self->st.b[0]](self);
        func_020a3084(self);
        func_01ffabf8(&data_02144c04, self);
        func_01ffd5dc();
        self->unk188 = (self->unk188 << 1) & 0xE;
        if (!(self->unk8 & 4)) {
            self->unk188 |= (u16) func_0201eb90(self);
        } else {
            self->unk3C = self->pos.x;
            self->unk3E = self->pos.y;
            self->unk40 = self->pos.z;
        }
    }
    if (!(self->unk188 & 1) && self->pos.x == x && self->pos.z == z) {
        self->unk188 |= 0x10;
    }
    self->unk18 = 0;
    self->unkB  = func_0200ea0c(&self->pos, data_0214bcc0[0x1EC], self->unkB);
    if (data_0213ad48[4] != 0) {
        func_020937bc(self);
    }
    if (self->unk198 & 0x40) {
        func_0201e67c();
    }
}
