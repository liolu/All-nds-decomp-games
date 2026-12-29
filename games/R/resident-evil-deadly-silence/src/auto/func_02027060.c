/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

typedef struct Ent {
    Model *p0;
    u8 unk_04[0x4];
    u8 b8;
    u8 unk_09[0x4B];
    u8 b54[44];
    u8 unk_80[0x2];
    u8 b82;
    u8 unk_83[0x10];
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
    u8 unk_aa[0xEC];
    s16 h196;
} Ent;

extern Ent *data_027e000c;
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern s32 data_027e0024;
void func_01ffd504(s32);
void func_0202662c(s16, s32);
void func_0202669c(u8, Ent *);
void func_020555b4(Ent *);
void func_020559cc(Ent *, s32);
s32 func_02075738(s32, s32);
void func_020914e4(void *, s32, s32);
void func_02091514(void *, s32, s32);
void func_020915d4(void *, s32, s32);
void func_020b3864(Ent *);
void func_020b8110(s32, s32);

void func_02027060(void) {
    if (data_027e000c->b93 == 1 || data_027e000c->b93 == 3) {
        if (data_027e000c->b96 & 2) {
            data_027e000c->h196 |= 2;
            data_027e0054 = data_027e0090;
            func_0202662c(1, 0);
            func_0202662c(13, 0);
            func_020b8110(0xA4, 0);
            data_027e0024      = 0;
            data_027e000c->b93 = 6;
            data_027e000c->bA2 = 0;
            data_027e000c->b98 = 7;
            data_027e000c->hA8 = 100;
            func_020559cc(data_027e000c, 10);
            func_020555b4(data_027e000c);
            func_02091514(data_027e000c->b54, 0x546, 0x546);
            func_0202669c((data_027e000c->b96 / 8) * 5 + 1, data_027e000c);
            return;
        }
        if (data_027e000c->b96 & 1) {
            data_027e000c->b93 = 3;
            data_027e000c->b96 = 0;
            data_027e000c->hA8 = 100;
            func_02091514(data_027e000c->b54, 0x546, 0x546);
            func_020555b4(data_027e000c);
            func_020b8110(0xA4, 0);
        }
    }
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->hA6 = 150;
            data_027e000c->b93 = 1;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 3;
            data_027e000c->b96 = 0;
            func_020559cc(data_027e000c, 4);
        case 1:
            data_027e000c->b8 &= 0x1F;
            data_027e000c->b93 += func_02075738(0, 0x400);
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
        case 2:
            data_027e000c->b8 |= 0xA;
            data_027e000c->b93 = 3;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b96 = 0;
            data_027e000c->hA6 = 0;
            func_020b3864(data_027e000c);
            func_020559cc(data_027e000c, 5);
            data_027e000c->b98 = 3;
        case 3:
            data_027e000c->b8 &= 0x1F;
            data_027e000c->b8 |= 0x20;
            if (func_02075738(0, 0x400) != 0) {
                data_027e000c->b93 = 4;
                data_027e000c->bA2 = 0;
                data_027e000c->bA3 = 0;
                data_027e000c->b96 = 17;
                data_027e000c->hA8 = 80;
                func_020559cc(data_027e000c, 5);
            }
            if (data_027e000c->b82 != 3 && data_027e000c->bA2 == 60) {
                func_020b8110(0xA4, 0);
                func_020555b4(data_027e000c);
                func_02091514(data_027e000c->b54, 0x546, 0x546);
            }
            if (data_027e000c->b82 == 3) {
                func_020914e4(data_027e000c->b54, 8, 8);
            }
            break;
        case 4:
            if (data_027e000c->p0->anim->frame <= 0x3C000) {
                data_027e000c->p0->anim->frame = 0x3C000;
            }
            if (data_027e000c->p0->anim->frame == 0x76000) {
                data_027e000c->p0->anim->frame = 0x3C000;
            }
            func_02075738(0, 0x400);
            func_020914e4(data_027e000c->b54, 15, 15);
            data_027e000c->hA8--;
            if (data_027e000c->hA8 == 0) {
                data_027e000c->b93 = 5;
                func_0202669c((data_027e000c->b96 / 8) * 5 + 1, data_027e000c);
            }
            break;
        case 5:
            func_020b3864(data_027e000c);
            break;
        case 6:
            func_02075738(0, 0x200);
            func_020914e4(data_027e000c->b54, 15, 15);
            data_027e000c->hA8--;
            if (data_027e000c->hA8 == 0) {
                data_027e000c->b93 = 5;
            }
            break;
    }
}
