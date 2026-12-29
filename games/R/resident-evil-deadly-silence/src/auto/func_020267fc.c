/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211c46c[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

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

typedef struct Ent {
    Model *p0;
    u8 unk_04[0x4];
    u8 b8;
    u8 unk_09[0x3];
    s16 *pC;
    u8 unk_10[0x44];
    u8 b54[44];
    u8 unk_80[0x12];
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x9];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0xE2];
    s16 h18C;
    u8 unk_18e[0x8];
    s16 h196;
} Ent;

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
extern s16 *data_0211c498[];
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
extern s32 data_027e0024;
void func_020182bc(Ent *, s32, s32, s32, void *, Vec4 *, s32);
void func_020264c4(s16);
void func_0202662c(s16, s32);
void func_0202669c(u8, Ent *);
void func_020555b4(Ent *);
void func_020559cc(Ent *, s32);
s32 func_02075738(s32, s32);
s32 func_0209109c(s32, s32, s32);
void func_020914e4(void *, s32, s32);
void func_02091514(void *, s32, s32);
void func_020915d4(void *, s32, s32);
void func_0209fbf0(s32);
void func_020b3864(Ent *);
void func_020b8110(s32, s32);

void func_01ffd504(s16);

void func_020267fc(void) {
    if (data_027e000c->b93 == 1 || data_027e000c->b93 == 3) {
        if (data_027e000c->b96 & 2) {
            data_027e000c->h196 |= 1;
            data_027e000c->h196 |= 2;
            data_027e0054 = data_027e0090;
            func_0202662c(1, 0);
            func_020b8110(0xA4, 0);
            data_027e0024      = 0;
            data_027e000c->b92 = 3;
            data_027e000c->b93 = 2;
            return;
        }
        if (data_027e000c->b96 & 1) {
            data_027e000c->b93 = 4;
        }
    }
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->hA6 = 0;
            data_027e000c->b93 = 1;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->b96 = 0;
            func_020559cc(data_027e000c, 1);
            if (data_027e000c->h18C < 6) {
                data_027e000c->h196 |= 2;
                func_020264c4(13);
                func_020264c4(1);
                data_027e0054 = data_027e0090;
                func_0209fbf0(13);
                func_020182bc(data_027e000c, 3, 0, 0x404, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 0, 2000, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 1, 1500, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 2, 2500, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 4, 2900, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 2, 3500, &data_027e009c, &data_027e0054, 0);
            }
            data_027e0054 = data_027e0090;
            func_0202662c(1, 0);
            func_0202662c(1, 0);
            func_0202662c(14, 3);
            func_0202662c(12, 3);
            func_020b8110(0xA4, 0);
            func_02091514(data_027e000c->b54, 0x753, 0x753);
            data_027e000c->pC = data_0211c498[0];
        case 1:
            data_027e000c->b8 &= 0x1F;
            data_027e000c->b93 += func_02075738(0, 0x400);
            break;
        case 2:
            data_027e000c->bA3 = 0;
            data_027e000c->hA8 = 286;
            data_027e000c->b98 = 3;
            data_027e000c->b96 = 0;
            func_020b3864(data_027e000c);
            data_027e000c->b93 = 3;
            data_027e000c->b8 &= 0x1F;
            data_027e000c->b8 |= 0x20;
            func_020559cc(data_027e000c, 7);
            data_027e000c->p0->anim->frame = 0x2F000;
            data_027e000c->bA2             = 0x2F;
        case 3:
            data_027e000c->hA8--;
            func_02075738(1, 0x400);
            if (data_027e000c->bA2 == 51 || data_027e000c->bA2 == 58) {
                data_027e000c->b8 &= 0x1F;
                data_027e000c->b8 |= 0x20;
                data_027e0054 = data_027e0090;
                func_0202662c(14, 3);
                func_0202662c(12, 3);
                data_027e0054.y = -300;
                func_0202662c(14, 3);
                func_0202662c(12, 3);
            }
            if (data_027e000c->hA8 == 0) {
                data_027e000c->b93 = 4;
                data_027e000c->b96 = 17;
            }
            break;
        case 4:
            func_020559cc(data_027e000c, 2);
            data_027e000c->b93 = 5;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->hA8 = 105;
            data_027e000c->hA6 = 120;
            func_0202669c((data_027e000c->b96 / 8) * 5 + 1, data_027e000c);
        case 5:
            func_02075738(1, 0x400);
            data_027e000c->hA6--;
            data_027e0024 = Random() & 7;
            func_01ffd504(data_0211c46c[data_027e0024] * 100 * ((Random() & 1) + 1));
            data_027e000c->hA8--;
            if (data_027e000c->hA8 == 0) {
                data_027e000c->b93 = 6;
            }
            break;
        case 6:
            data_027e000c->hA6 = 150;
            data_027e000c->b93 = 7;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            func_020559cc(data_027e000c, 14);
        case 7:
            if (func_0209109c(0, 0x400, 5) != 0) {
                data_027e000c->b93 = 8;
                data_027e000c->hA8 = 60;
                func_020559cc(data_027e000c, 15);
                data_027e000c->bA2 = 0;
                data_027e000c->bA3 = 0;
                data_027e000c->b98 = 0;
            }
            if (data_027e000c->bA2 < 12) {
                func_020915d4(data_027e000c->b54, -100, 0);
            }
            if (data_027e000c->bA2 > 12 && data_027e000c->bA2 < 18) {
                func_020915d4(data_027e000c->b54, -190, 0);
            }
            if (data_027e000c->bA2 < 16) {
                func_01ffd504(0);
            }
            break;
        case 8:
            if (func_02075738(0, 0x1000) != 0) {
                data_027e000c->b93 = 9;
                data_027e000c->hA6 = 0;
                data_027e000c->bA2 = 0;
                data_027e000c->bA3 = 0;
                data_027e000c->b98 = 0;
                data_027e000c->hA8 = 0;
                func_020559cc(data_027e000c, 13);
            }
            break;
        case 9:
            if (func_02075738(0, 0x1000) != 0) {
                data_027e000c->b93++;
                func_020555b4(data_027e000c);
                func_020914e4(data_027e000c->b54, -200, -200);
                data_027e000c->hA8 = 100;
                data_027e000c->pC  = data_0211c498[3];
            }
            break;
        case 10:
            func_020914e4(data_027e000c->b54, 5, 5);
            data_027e000c->hA8--;
            if (data_027e000c->hA8 == 0) {
                data_027e000c->b93++;
            }
            break;
        case 11:
            func_020b3864(data_027e000c);
            break;
    }
}
