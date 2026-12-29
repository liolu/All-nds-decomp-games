/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_021220a0[];

typedef struct Motion {
    s32 unk_00;
    u16 frames;
} Motion;

typedef struct Anim {
    s32 frame;
    s32 unk_04;
    Motion *motion;
} Anim;

typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct Entity {
    Model *model;
    u16 motion_id;
    u8 unk_06[3];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 rot;
    u8 unk_46[0x4A];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 state;
    s16 unk_94;
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[8];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4[2];
    s16 unk_a6;
    s16 unk_a8;
    u16 dest_x;
    u16 dest_z;
    u8 unk_ae[0x11];
    u8 unk_bf;
    u8 unk_c0;
    u8 unk_c1;
    u8 unk_c2[4];
    s16 unk_c6;
    u8 unk_c8[0x24];
    u16 unk_ec;
    u8 unk_ee[0x7A];
    u8 unk_168;
    u8 unk_169[2];
    u8 unk_16b;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

extern Game data_02143cc0;

typedef struct {
    u8 unk_00[0x1FC];
    u32 unk_1fc_0 : 1;
    u32 unk_1fc_1 : 1;
} Settings;

extern u8 data_0213ad48[];
extern Settings data_0213bb18;

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_020ad71c(s32 kind, s16 amount) {
    Entity *player;
    if (data_0213ad48[4] != 0 && kind != 0xFF) {
        s32 value = (s32) (amount > 0 ? (amount << 12) + 0.5f : (amount << 12) - 0.5f);
        u8 hard   = data_0213bb18.unk_1fc_1 ? 1 : 0;
        value     = FxMul(value, data_021220a0[hard + kind * 2]);
        amount    = (s16) (value / 4096.0f);
    }
    player = &data_02143cc0.player;
    player->unk_94 -= amount;
    return player->unk_94 < 0 ? 1 : 0;
}
