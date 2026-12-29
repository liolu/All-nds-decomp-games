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
    u8 unk_09[0x1];
    u8 bA;
    u8 unk_0b[0x25];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x8];
    s16 h44;
    u8 unk_46[0xE];
    u8 b54[44];
    u8 unk_80[0x13];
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
    u8 unk_aa[0x4];
    s16 hAE;
    u8 unk_b0[0x3C];
    u8 bEC;
    u8 unk_ed[0xA1];
    s16 h18E;
    u8 unk_190[0x2];
    u8 b192;
    u8 unk_193[0x1];
    u8 b194;
    u8 unk_195[0x5];
    u8 b19A;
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
extern Vec4 data_027e0054;
extern s32 data_027e0024;
void func_020311c0(s32, s32);
void func_020914e4(void *, s32, s32);
void func_02091514(void *, s32, s32);
void func_020b3864(Ent *);
void func_020b8110(s32, s32);

void func_02031214(void);

void func_020315b4(void) {
    switch (data_027e000c->b93) {
        case 0:
            if (!(data_027e000c->bA & 8)) {
                func_020b3864(data_027e000c);
            }
            data_027e000c->hA6 = 0;
            data_027e000c->b93 = 4;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->hA8 = 30;
            data_027e000c->b98 = 3;
            data_027e000c->b8 |= 2;
            data_027e000c->b8 |= 8;
            if (data_027e000c->bA & 4) {
                data_027e000c->b93 = 3;
                break;
            }
            if (data_027e000c->bEC == 0) {
                if (data_027e000c->b19A != 0) {
                    data_027e000c->b19A = 0;
                } else {
                    data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
                    func_020311c0(9, 1);
                }
                func_02091514(data_027e000c->b54, 0, 0);
            }
            if (data_027e000c->b192 != 0 || (data_027e000c->b96 >> 3) > 6) {
                data_027e0024 = 10;
                func_020b8110(0x43, 0);
                if (data_027e000c->bEC == 1) {
                    data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
                    func_020311c0(9, 1);
                }
            }
            if (data_027e000c->h18E == 20) {
                data_027e000c->b93 = 1;
                data_027e000c->hAE = 1;
                break;
            }
            func_02091514(data_027e000c->b54, 0, 0);
            if (data_027e000c->b192 != 0 || (data_027e000c->b96 >> 3) > 6) {
                data_027e000c->b93 = 2;
            } else {
                data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
                data_027e000c->b93                                  = 2;
                data_027e000c->h18E                                 = 20;
            }
            break;
        case 1:
            func_020914e4(data_027e000c->b54, 8, 8);
            if (data_027e000c->h18E-- == 0) {
                data_027e000c->b93 = 2;
            }
            break;
        case 2:
            data_027e000c->hAE = 1;
            if (data_027e000c->h18E-- == 0) {
                data_027e000c->bA = 0x10;
                if (data_027e000c->b194 > 10) {
                    data_027e000c->b194 = 0;
                }
                if (data_027e000c->b194 == 10) {
                    data_027e000c->bA |= 2;
                }
                data_027e000c->b194++;
                data_027e000c->h44 = 0x400;
                data_027e000c->w30 = 18000 - (Random() & 1) * 100;
                data_027e000c->w34 = -4000 - (Random() & 1) * 100;
                data_027e000c->w38 = 22900 - (Random() & 1) * 100;
                func_02031214();
            }
            break;
        case 3:
            data_027e000c->b93 = 4;
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_020311c0(9, 1);
            if (!(data_027e000c->bA & 8)) {
                func_02091514(data_027e000c->b54, 0, 0);
            }
            data_027e000c->p0 = NULL;
            break;
        case 4:
            break;
    }
}
