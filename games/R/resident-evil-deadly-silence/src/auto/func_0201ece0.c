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

extern Rng data_027e0064;
extern s32 data_02144c34;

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
extern s32 data_02144c04;
extern u8 data_02144cc0[];
s32 func_020ad804(void);
s32 func_020d9818(s32 *);

void func_0201ece0(Enemy *self) {
    s16 count = data_02144bc0[0x6C];

    if (self->dist >= 5000 || func_020ad804() == 0) {
        return;
    }
    if (func_01ffd2c4(&data_02144c34, 0x100) == 0) {
        s16 limit = (data_02144cc0[4] & 8) ? 100 : 126;
        if (count <= 12 && func_020d9818(&data_02144c04) != 0 && (Rand() & 0x7F) < limit) {
            self->st.b[1] = 0;
            self->unkA    = 9;
            func_02075738(0, 0x100);
        } else {
            self->st.b[1] = 0;
            self->unkA    = 5;
            self->unk198 |= 0x80;
            self->unk190 = 0;
        }
        return;
    }
    if (self->unk190 < 10) {
        self->unk190++;
        if (self->unk190 >= 10) {
            self->unk190 += (Rand() & 7) + 30;
            self->unk186 = 0;
        }
    }
    if (func_01ffd2c4(&data_02144c34, 0x400) == 0) {
        self->unk198 |= 2;
    } else if ((self->unk198 & 3) == 2) {
        if ((Rand() & 0x40) > 0x38) {
            self->unk198 = (self->unk198 & ~2) | 5;
        }
    }
}
