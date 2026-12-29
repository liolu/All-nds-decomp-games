/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;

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
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct {
    s8 c0;
    s8 c1;
    s16 h2;
    s16 h4;
    s16 h6;
    s8 c8;
    s8 c9;
    u8 unk_0a[6];
    u32 v10;
    s16 h14;
    s8 c16;
    s8 c17;
    u8 unk_18[4];
    s16 h1C;
    s16 h1E;
} Work;

typedef struct Ent {
    Model *p0;
    u8 unk_04[0x4];
    u8 b8;
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0x25];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x4];
    s16 h40;
    u8 unk_42[0x2];
    s16 h44;
    u8 unk_46[0x4A];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x3];
    struct Ent *p9C;
    u8 padA0[0x1];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 padA4[0x4];
    s16 hA8;
    u8 padAA[0x16];
    u8 bC0;
    u8 padC1[0xBB];
    u8 b17C[32];
} Ent;

typedef struct {
    u8 unk_00[0xF44];
    Ent player;
} Game;

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

extern Ent *data_027e000c;
extern Game data_02143cc0;
extern Matrix data_027e009c;
extern Vec4 data_027e00b0;
extern Vec3 data_027e003c;
extern Mtx33 data_027e0148;
extern s32 data_02144c34;
extern s32 data_027e0018;
s32 func_01ffd2c4(void *, s32);
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
void func_0209fbf0(s32);
void func_0209fc68(Ent *, s32, void *, void *);
s32 func_020ad9a8(void);
void func_020b8210(s32, s32, void *, s32);

void func_020334e4(void);
void func_02033540(void);

void func_02036e28(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93                 = 1;
            ((Work *) data_027e000c->b17C)->h6 = 8;
            data_027e000c->bA2                 = 0;
            data_027e000c->bA3                 = 0;
            data_027e000c->b98                 = 15;
            data_027e000c->hA8                 = 60;
            data_027e000c->bA1                 = 8;
            func_0205590c(data_027e000c, 3);
            data_027e000c->p0->anim->frame = data_027e000c->p0->anim->data->count << 12;
        case 1:
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 5;
            }
            data_027e000c->h44 -= 0x28;
            data_027e000c->h44 += func_01ffd2c4(&data_02144c34, 0x10);
            data_027e000c->h44 += 0x28;
            func_020755b4(2, 0x100);
            func_0209fbf0(15);
            if (data_027e009c.t[1] < -2500) {
                ((Work *) data_027e000c->b17C)->h1E += 0x10;
            } else if (data_027e009c.t[1] > -500) {
                ((Work *) data_027e000c->b17C)->h1E -= 0x10;
            } else if (data_027e000c->hA8 < 30) {
                data_027e000c->b93 = 2;
                data_027e000c->hA8 = 60;
            }
            break;
        case 2:
            data_027e000c->h44 -= 0x30;
            data_027e000c->h44 += func_01ffd2c4(&data_02144c34, 0x10);
            data_027e000c->h44 += 0x30;
            if (data_027e000c->hA8-- == 0 || data_02143cc0.player.b96 != 0) {
                data_027e000c->b93 = 5;
            } else if (!(data_02143cc0.player.bC0 & 8) && data_02143cc0.player.w34 == 0 &&
                       func_01ffd2c4(&data_02144c34, 0x20) == -0x20) {
                func_0209fbf0(15);
                data_027e0018 =
                    Abs(data_02143cc0.player.w30 - data_027e009c.t[0]) + Abs(data_02143cc0.player.w38 - data_027e009c.t[2]);
                func_0209fbf0(13);
                data_027e0020 =
                    Abs(data_02143cc0.player.w30 - data_027e009c.t[0]) + Abs(data_02143cc0.player.w38 - data_027e009c.t[2]);
                if (data_027e0018 < 800 || data_027e0020 < 500) {
                    data_027e000c->b93 = 3;
                    data_027e000c->b96 = 1;
                    data_027e000c->bA2 = 0;
                    data_027e000c->bA3 = 0;
                    data_027e000c->b98 = 3;
                    data_027e000c->bA1 = 14;
                    func_0205590c(data_027e000c, 4);
                    data_02143cc0.player.b90 = 6;
                    data_02143cc0.player.b91 = 8;
                    data_02143cc0.player.b92 = 1;
                    data_02143cc0.player.b93 = 0;
                    data_02143cc0.player.b96 = 1;
                    data_02143cc0.player.b8 |= 2;
                    func_0209fbf0(15);
                    func_020b8210(5, 0x89, &data_027e00b0, 0);
                    func_020b8210(5, 0x8A, &data_027e00b0, 0);
                    goto attack;
                }
            }
            func_020755b4(0, 0x80);
            break;
        case 3:
        attack:
            if (data_027e000c->bA2 >= 10) {
                func_02033540();
            } else {
                func_020334e4();
                if (data_027e000c->bA2 == 8) {
                    if (func_020ad9a8() != 0) {
                        func_020b8210(5, 0x8E, &data_02144c34, 0);
                    } else {
                        func_020b8210(5, 0x8D, &data_02144c34, 0);
                    }
                }
            }
            func_0209fc68(data_027e000c, 15, &data_027e0148, &data_027e003c);
            if (-2000.0f < (f32) data_027e003c.y / 4096.0f) {
                ((Work *) data_027e000c->b17C)->h1E -= 0x10;
            }
            if (func_020755b4(0, 0x400) != 0) {
                data_027e000c->b93 = 4;
            }
            break;
        case 4:
            data_027e000c->b90 = 1;
            data_027e000c->b91 = 1;
            data_027e000c->b92 = 4;
            data_027e000c->b93 = 0;
            break;
        case 5:
            data_027e000c->hA8 = 20;
            data_027e000c->b93 = 6;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x1F;
            data_027e000c->bA1 = 5;
            func_0205590c(data_027e000c, 2);
        case 6:
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 7;
            }
            data_027e000c->h44 += 8;
            func_020755b4(1, 0x80);
            break;
        case 7:
            data_027e000c->b90 = 1;
            data_027e000c->b91 = 0;
            data_027e000c->b92 = 0;
            data_027e000c->b93 = 0;
            if (!(data_027e000c->bA & 1) && data_027e000c->p9C->h40 > 1) {
                data_027e000c->b96 = 1;
            } else {
                data_027e000c->b96 = 0;
            }
            data_027e000c->bA2 = 0;
            data_027e000c->bA1 = 9;
            func_0205590c(data_027e000c, 0);
            break;
    }
}
