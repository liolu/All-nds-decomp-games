/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0014;
extern u8 data_0211c46c[];
extern u8 data_02137330[];
extern s16 data_0211c4a8[];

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
    s16 unk17E;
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
void func_020559cc(Boss *, u8);
s32 func_02075738(u8, s32);
s32 func_0209109c(s32, s32, s32);
void func_020b8110(s32, s32);
void func_020017cc(s32);

typedef struct {
    s32 w[4];
} Copy16;

extern Copy16 data_027e0090;
extern Copy16 data_027e0054;
extern s32 data_027e0024;
extern s32 data_027e0010;
void func_020264c4(s16);
void func_0202662c(s16, s32);

void func_020277c8(void) {
    switch (data_027e000c->st.b[3]) {
        case 0:
            data_027e000c->st.b[3] = 1;
            data_027e000c->unkA6   = 0;
            data_027e000c->unkA2   = 0;
            data_027e000c->unkA3   = 0;
            data_027e000c->unk98   = 3;
            func_020b8110(0xA3, 0);
            if (!(data_027e000c->unk96 & 1)) {
                data_027e0024 = Rand() & 7;
                data_027e0010 = 8;
                data_027e0014 = 0;
                while (data_027e0010-- != 0) {
                    if (data_0211c46c[(u32) data_027e0024] == data_02137330[data_027e0010]) {
                        data_027e0014 = 1;
                    }
                }
                if (data_027e0014 == 0) {
                    data_02137330[data_027e000c->unk18C] = data_0211c46c[data_027e0024];
                    func_020264c4(data_0211c46c[data_027e0024]);
                    func_020264c4(data_0211c46c[data_027e0024] + 1);
                    data_027e000c->unk196 |= data_0211c4a8[data_027e0024];
                    data_027e0054 = data_027e0090;
                    func_0202662c(data_0211c46c[data_027e0024] + 1, 0);
                    func_0202662c(data_0211c46c[data_027e0024] + 2, 0);
                    func_020b8110(0xA4, 0);
                    data_027e000c->unk18C++;
                }
            }
        case 1:
            data_027e000c->st.b[3] += func_02075738(0, 0x400);
            break;
        case 2:
            data_027e000c->unk176 = data_02143cc0.player.pos.x;
            data_027e000c->unk178 = data_02143cc0.player.pos.z;
            if (data_027e000c->unk17E & 1) {
                data_027e000c->st.b[0] = 1;
                data_027e000c->st.b[1] = 1;
                data_027e000c->st.b[2] = 10;
                data_027e000c->st.b[3] = 0;
            } else {
                data_027e000c->st.b[0] = 1;
                data_027e000c->st.b[1] = 1;
                data_027e000c->st.b[2] = 3;
                data_027e000c->st.b[3] = 0;
            }
            data_027e000c->unk182 = 0;
            break;
    }
}
