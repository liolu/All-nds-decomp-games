/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x91];
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0xF];
    s16 hA6;
    u8 unk_a8[0xD4];
    s16 h17C;
    s16 h17E;
    s16 h180;
    s16 h182;
    u8 unk_184[0x4];
    s16 h188;
    s16 h18A;
    u8 unk_18c[0x2];
    s16 h18E;
} Ent;

typedef struct {
    u8 unk_00[0xF44];
    Ent player;
} Game;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern Rng data_027e0064;

static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

extern Ent *data_027e000c;
extern Game data_02143cc0;
extern s32 data_02144c34;
extern s32 data_027e0018;
s32 func_01ffd2c4(void *, s32);
void func_020559cc(Ent *, s32);
s32 func_020d9818(Ent *);
s32 func_0203d1d0(s32, s32);

void func_0203ce1c(void) {
    u8 kind = data_027e000c->b92;
    u8 step = data_027e000c->b93;

    if (data_027e000c->h17E & 1) {
        data_027e000c->b91 = 0;
        data_027e000c->b92 = 1;
        if (kind != 1) {
            data_027e000c->b93 = 0;
            if (data_027e0018 > 5000) {
                data_027e000c->h18A = 1;
            }
            func_020559cc(data_027e000c, 3);
            data_027e000c->hA6 = 100;
            if (data_027e000c->h18A != 0) {
                func_020559cc(data_027e000c, 2);
                data_027e000c->hA6 = 200;
            }
        }
    }
    if (func_0203d1d0(0x200, 1500) != 0 && (Random() & 1)) {
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 8;
        data_027e000c->b93 = 0;
        if (func_020d9818(&data_02143cc0.player) != 0) {
            data_027e000c->b92 = 12;
            data_027e000c->b93 = 0;
            return;
        }
        if (data_027e000c->h18E != 0) {
            if (data_027e000c->h182 != 0) {
                data_027e000c->b92 = 5;
                data_027e000c->b93 = step;
                if (kind != 5) {
                    data_027e000c->b93 = 0;
                }
            } else if (data_027e000c->h180 != 0) {
                data_027e000c->b92 = 8;
                data_027e000c->b93 = 0;
            }
        }
        data_027e000c->h18A = 0;
        return;
    }
    if ((!(data_027e000c->h17E & 1) && data_027e0018 < 8000) || data_027e000c->h188 > 20) {
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 2;
        data_027e000c->b93 = 0;
        func_020559cc(data_027e000c, 3);
        data_027e000c->h17C = 0x20;
        if (data_027e0018 < 4000 || data_027e000c->h18A != 0) {
            func_020559cc(data_027e000c, 2);
            data_027e000c->h17C = 0x40;
        }
        data_027e000c->h188 = 0;
        data_027e000c->h18A = 0;
    }
    if ((data_027e000c->h17E & 1) && func_020d9818(&data_02143cc0.player) == 0 && data_027e0018 > 6000 &&
        func_01ffd2c4(&data_02144c34, 0x40) == 0 && data_02143cc0.player.b92 == 0x13) {
        data_027e000c->b91  = 1;
        data_027e000c->b92  = 11;
        data_027e000c->b93  = 0;
        data_027e000c->h18A = 0;
    }
    if (data_02143cc0.player.b96 & 0x80) {
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 13;
        data_027e000c->b93 = 0;
    }
}
