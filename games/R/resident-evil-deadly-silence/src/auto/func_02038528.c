/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Ent {
    u8 unk_00[0x9];
    u8 b9;
    u8 bA;
    u8 unk_0b[0x25];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x4];
    s16 h40;
    u8 unk_42[0x32];
    u16 u74;
    u8 unk_76[0x1A];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x5];
    struct Ent *p9C;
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
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
extern u8 data_027e007c[];
extern s32 data_027e0018;
Ent *func_02053e90(u8);
void func_0209fbf0(s32);
void func_020b3a24(void *, s32);
void func_020334a0(void *, s32);

typedef struct {
    u8 unk_00[0x74];
    u16 u74;
} Script;

extern Script data_0213daa8;
extern u8 data_0213be00[];
void func_0200e714(Vec4 *, Vec4 *);
void func_0203343c(void);
void func_0203582c(void);
void func_02035b4c(void);

void func_02038528(void) {
    Ent *owner = data_027e000c->p9C;
    Ent *other;
    u8 i;

    if (owner->h94 & 0x8000) {
        data_027e000c->b90 = 3;
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 0;
        data_027e000c->b93 = 0;
        data_027e000c->b96 = 1;
        data_027e000c->h94 = -1;
    } else if (data_027e000c->b91 == 0 && (data_027e000c->b96 & 7)) {
        data_027e000c->b96 &= 0xF8;
        data_027e000c->b96 |= 1;
        data_027e000c->b90 = 2;
        data_027e000c->b91 = 1;
        data_027e000c->b92 = Random() & 1;
        data_027e000c->b93 = 0;
        if ((data_027e000c->b96 & 0x78) == 8) {
            data_027e0054   = data_027e0090;
            data_027e0054.y = 6000;
            func_0209fbf0(1);
            func_020334a0(&data_027e009c, 0);
        } else if (!(owner->b96 & 7)) {
            data_027e0054 = data_027e0090;
            data_027e0018 = Random() & 7;
            func_0209fbf0(data_027e0018);
            func_020334a0(&data_027e009c, 3);
            data_027e0054.x = data_02143cc0.player.w30 - data_027e000c->w30;
            data_027e0054.y = data_027e000c->w34;
            data_027e0054.z = data_02143cc0.player.w38 - data_027e000c->w38;
            func_0200e714(&data_027e0054, &data_027e0054);
            data_027e0054.x >>= 1;
            data_027e0054.y >>= 1;
            data_027e0054.z >>= 1;
            data_027e0054.x += data_027e000c->w30;
            data_027e0054.y = data_027e000c->w34 + 4500;
            data_027e0054.z += data_027e000c->w38;
            func_020334a0(data_027e007c, 0);
        }
        if ((Random() & 1) && (data_027e000c->bA & 1) && data_027e000c->h94 < 10) {
            data_027e000c->b90 = 3;
            data_027e000c->b91 = 1;
            data_027e000c->b92 = 0;
            data_027e000c->b93 = 0;
            data_027e000c->h94 = -1;
            owner->h40--;
            if (owner->h40 == 1) {
                func_020b3a24(data_0213be00, 0x29);
                if (data_02143cc0.player.b9 & 1) {
                    data_0213daa8.u74 |= 0x100;
                }
                for (i = 0; i < 6; i++) {
                    other = func_02053e90(i);
                    if (!(other->h94 & 0x8000)) {
                        other->b90 = 1;
                        other->b91 = 1;
                        other->b92 = 9;
                        other->b93 = 0;
                        other->b96 = 1;
                    }
                }
                func_0203343c();
            }
        } else {
            if (owner->h40 < 2) {
                data_027e000c->b96 = 0;
            }
            owner->b96 = 1;
            owner->bA  = 1;
        }
    } else {
        switch (data_027e000c->b92) {
            case 0:
                func_02035b4c();
                break;
            case 1:
                func_0203582c();
                break;
        }
    }
}
