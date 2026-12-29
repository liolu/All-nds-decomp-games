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

extern s16 *data_0212c968[];
extern s32 data_02147cc0[];
Boss *func_02053c74(Boss *);
Boss *func_02053e90(s32);
void func_020a04f0(Boss *, s32);
void func_02091514(u8 *, s32, s32);

void func_020229b0(u8 count, Boss *parent) {
    Boss *child;

    if (parent->unkA != 5 && count > 6) {
        count = 6;
    }
    child = func_02053c74(parent);
    while (1) {
        child->pos.x  = parent->pos.x;
        child->pos.y  = parent->pos.y;
        child->pos.z  = parent->pos.z;
        child->unk8   = 1;
        child->unk3C  = child->pos.x;
        child->unk3E  = child->pos.y;
        child->unk40  = child->pos.z;
        child->unkA1  = 0xFF;
        child->unkA2  = 0;
        child->unkA3  = 1;
        child->unk9   = 0x17;
        child->unk172 = 0;
        child->unk44  = parent->unk44 + (count << 8);
        child->unk96  = 0;
        child->unkAE  = 0;
        child->unkC0  = 0;
        child->unkBC  = 0;
        child->unkC   = data_0212c968[1];
        child->unk10  = data_02147cc0[0x214];
        child->unk8 |= 2;
        child->st.b[0] = 0;
        child->st.b[1] = 0;
        child->st.b[2] = 0;
        child->st.b[3] = 0;
        child->unk80   = 0;
        child->unk83   = 10;
        child->unk82   = 1;
        child->unk84   = 1;
        func_02091514(child->unk54, 0, 0);
        child->unk171 = 0x80;
        count--;
        if (count == 0) {
            break;
        }
        child = func_02053e90(0xFF);
        if (child == NULL) {
            break;
        }
        func_020a04f0(child, 8);
    }
}
