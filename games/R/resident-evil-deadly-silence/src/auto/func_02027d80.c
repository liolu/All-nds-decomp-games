/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;
extern s32 data_027e0004;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u8 unk_00[4];
    u16 count;
} AnimData;

typedef struct {
    s32 frame;
    u8 unk_04[4];
    AnimData *data;
} Anim;

typedef struct {
    u8 unk_00[0xC];
    void *skel;
    Anim *anim;
    u8 *info;
} Model;

typedef struct {
    s32 flags;
    Vec3 scale;
    u8 pad10[0x18];
    Mtx33 mtx;
    u8 pad4C[0xC];
} Joint;

typedef struct Ent {
    Model *p0;
    u8 unk_04[0x5];
    u8 b9;
    u8 unk_0a[0x26];
    s32 w30;
    u8 unk_34[0xE];
    s16 h42;
    s16 h44;
    u8 unk_46[0x4A];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x9];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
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
extern Joint *data_021402e8;
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Vec3 data_027e003c;
extern s32 data_02144c34;
extern s32 data_027e0024;
void func_01ff9efc(void *, s32, Joint *, void *);
s32 func_01ffd2c4(void *, s32);
void func_020559cc(Ent *, s32);
s32 func_02075738(s32, s32);
void func_0209fd64(void *, void *, s16 *);
void func_020abd88(s32);
void func_020ad70c(s32);
s32 func_020ad71c(s32, s32);
s32 func_020ad804(void);
void func_020ad960(void);
void func_020b8110(s32, s32);
s32 func_020d95c4(void *, s32, void *);
s32 func_020d9818(Ent *);

void func_02027d80(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            func_020559cc(data_027e000c, 8);
        case 1:
            data_027e000c->b93 += func_02075738(0, 0x400);
            break;
        case 2:
            data_027e000c->b93 = 3;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            func_020559cc(data_027e000c, 11);
            data_027e000c->hA8 = (Random() & 0x1F) + 20;
        case 3:
            func_02075738(1, 0x400);
            if (data_027e000c->bA2 == 4 || data_027e000c->bA2 == 12) {
                func_020b8110(0xA1, 0);
            }
            data_027e0024 = func_01ffd2c4(&data_02144c34, 0x40);
            data_027e000c->h44 += data_027e0024;
            if (data_027e0024 == 0) {
                data_027e000c->b93 = 4;
            }
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 4;
            }
            break;
        case 4:
            data_027e000c->b93 = 5;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            func_020559cc(data_027e000c, 9);
        case 5:
            if (data_027e000c->bA2 == 12 && func_020ad804() != 0) {
                data_027e0054 = data_027e0090;
                func_01ff9efc(data_027e000c->p0->skel, 2, &data_021402e8[data_027e000c->p0->info[1]], &data_027e003c);
                func_0209fd64(&data_027e000c->w30, &data_027e003c, &data_027e000c->h42);
                data_027e0020 = func_020d95c4(&data_027e003c, 0x514, &data_02144c34);
                func_01ff9efc(data_027e000c->p0->skel, 3, &data_021402e8[data_027e000c->p0->info[1]], &data_027e003c);
                func_0209fd64(&data_027e000c->w30, &data_027e003c, &data_027e000c->h42);
                data_027e0004 = func_020d95c4(&data_027e003c, 0x514, &data_02144c34);
                if (data_027e0020 != 0 || data_027e0004 != 0) {
                    data_027e0024 = func_020d9818(&data_02143cc0.player);
                    func_020b8110(0xA3, 0);
                    func_020abd88(0);
                    if (func_020ad71c(data_027e000c->b9, 20) != 0) {
                        func_020ad70c(1);
                    }
                    if (data_02143cc0.player.h94 >= 0) {
                        data_02143cc0.player.b96 = data_027e0024 + 1;
                        data_02143cc0.player.b92 = data_027e0024 + 0x66;
                        func_020ad960();
                    }
                }
            }
            data_027e000c->b93 += func_02075738(0, 0x400);
            if (data_027e000c->bA2 == 13) {
                func_020b8110(0xA2, 0);
            }
            break;
        case 6:
            data_027e000c->b91           = 0;
            *(s16 *) &data_027e000c->b92 = 0;
            data_027e000c->b92           = 0;
            data_027e000c->b93           = 0;
            if (data_02143cc0.player.h94 < 0) {
                data_027e000c->b90 = 1;
                data_027e000c->b91 = 1;
                data_027e000c->b92 = 12;
                data_027e000c->b93 = 0;
            }
            break;
    }
}
