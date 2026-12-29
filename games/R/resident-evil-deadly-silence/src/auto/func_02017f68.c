/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u8 alive;
    u8 unk1;
    u8 unk_02[0xe];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Key;
typedef struct {
    s16 v[12];
} KeyCopy;
typedef struct {
    u8 anim;
    u8 time;
    u8 unk_02[2];
} Step;
typedef struct {
    u8 alive;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 dir;
    u8 unk7;
    s16 vx;
    s16 vy;
    s16 vz;
    u16 flags;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1a;
    s16 unk1c;
    u8 time;
    u8 count;
    s16 px;
    s16 py;
    s16 pz;
    u8 unk26;
    u8 unk27;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_2e[0x1a];
    s32 unk48;
    u8 unk_4c[0x40];
    Step *script;
    Step *step;
    s32 *anims;
    s32 *anim;
    s32 unk9c;
    Key *key;
    u8 unk_a4[8];
    u8 tex;
    u8 pltt;
    u8 unk_ae[0xa];
    u8 unkb8;
    u8 unk_b9[3];
} Part;
typedef struct {
    u8 unk_00[0x34];
    s32 floor;
} Stage;
typedef struct {
    u8 unk_00[0xf4c];
    u8 unkf4c;
    u8 room;
    u8 unkf4e;
    u8 unk_f4f[0x8f];
    s16 unkfde;
    u8 unk_fe0[0x388c];
    s32 textures[50];
    u8 unk_4934[0x3ac];
    Part parts[0x50];
    s8 freeParts;
    s8 curPart;
    u8 pad87a2[0x178a];
    Stage *stage;
} Game;
typedef struct {
    u8 unk_00[0x1a];
    u16 frame;
} System;
typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Input;
extern Game data_02143cc0;

static inline u32 Rand32(RandContext *ctx) {
    ctx->x = ctx->mul * ctx->x + ctx->add;
    return (u32) (ctx->x >> 32);
}

s32 func_0200e344(s32, s32, s32);
s32 func_02017b7c(Part *);
void func_02017c64(Part *);

void func_02017f68(u8 mask, u8 a, u8 b, u8 c, s32 d) {
    u8 found;
    u32 i = 0x50;

    while (i > 0) {
        found = 0;
        i--;
        if (mask & 1) {
            if (a == data_02143cc0.parts[i].unk26) {
                found |= 1;
            }
        }
        if (mask & 2) {
            if (b == data_02143cc0.parts[i].unk27) {
                found |= 2;
            }
        }
        if (mask & 4) {
            if (c == data_02143cc0.parts[i].dir) {
                found |= 4;
            }
        }
        if (mask & 8) {
            if (func_0200e344(func_02017b7c(&data_02143cc0.parts[i]), d, 0x20)) {
                found |= 8;
            }
        }
        if (found == mask) {
            func_02017c64(&data_02143cc0.parts[i]);
        }
    }
}
