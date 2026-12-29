/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk_04[0x6];
    u8 bA;
    u8 bB;
    u8 unk_0c[0x28];
    s32 w34;
    u8 unk_38[0xC];
    s16 h44;
    u8 unk_46[0x3C];
    u8 b82;
    u8 unk_83[0x10];
    u8 b93;
    s16 h94;
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0x4];
    u16 uAE;
    u8 unk_b0[0xCC];
    u8 b17C[32];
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
extern Joint *data_021402e8;
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
extern Vec4 data_027e00b0;
extern Mtx33 data_027e0148;
s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
void func_0209fbf0(s32);
void func_020b3864(Ent *);
void func_020b8110(s32, s32);
void func_020b8210(s32, s32, void *, s32);
void func_020fdd00(Mtx33 *, s32, s32);
void func_020fdd38(Mtx33 *, s32, s32);
void func_020fddd4(Mtx33 *, Mtx33 *, Mtx33 *);
void func_020334a0(void *, s32);

void func_02034f70(void) {
    s32 sin;
    Joint *joint;
    u16 dz;
    u16 dy;
    s32 smoke = 0;

    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->uAE = 0x1000;
            data_027e000c->hA8 = 0;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x3F;
            data_027e000c->bA1 = 13;
            func_0205590c(data_027e000c, 12);
            data_027e000c->b82                  = 0;
            ((Work *) data_027e000c->b17C)->c17 = 5;
            ((Work *) data_027e000c->b17C)->c16 = Random() % 14 + 15;
            ((Work *) data_027e000c->b17C)->h6  = (Random() & 7) + 8;
            ((Work *) data_027e000c->b17C)->h6 -= ((Work *) data_027e000c->b17C)->h6 * 2 * (Random() & 1);
            ((Work *) data_027e000c->b17C)->h2 = (Random() & 1) << 11;
            ((Work *) data_027e000c->b17C)->h4 = ((Random() & 1) << 11) + 0x400;
            ((Work *) data_027e000c->b17C)->c0 = 0x20 - ((Random() & 1) << 6);
            ((Work *) data_027e000c->b17C)->c1 = 0x40 - ((Random() & 1) << 7);
            if (!(data_027e000c->bA & 1)) {
                func_020b3864(data_027e000c);
                func_020b8110(0x8B, 0);
                data_027e0054 = data_027e0090;
                func_0209fbf0(1);
                func_020334a0(&data_027e009c, 0);
            }
            func_0209fbf0(10);
            func_020b8210(5, 0x92, &data_027e00b0, 0);
            ((Work *) data_027e000c->b17C)->h1E = 0;
        case 1:
            func_020755b4(0, 0x40);
            func_020755b4(0, 0x40);
            data_027e000c->uAE -= 0x10;
            if (((Work *) data_027e000c->b17C)->c16-- == 0) {
                data_027e000c->b93 = 2;
            }
            break;
        case 2:
            if (func_020755b4(0, 0x40) != 0) {
                data_027e000c->b93++;
            }
            if (func_020755b4(0, 0x40) != 0) {
                data_027e000c->b93++;
            }
            if (data_027e000c->b93 > 3) {
                data_027e000c->b93 = 3;
            }
        case 3:
            data_027e000c->bA1 = 2;
            data_027e000c->bA2 = 0;
            func_0205590c(data_027e000c, 0);
            if (data_027e000c->uAE > 1000) {
                data_027e000c->uAE -= 8;
                dz = (((Work *) data_027e000c->b17C)->h1C - ((Work *) data_027e000c->b17C)->h4 + 50) & 0xFFF;
                dy = (data_027e000c->h44 - ((Work *) data_027e000c->b17C)->h2 + 50) & 0xFFF;
                if (dz > 100) {
                    ((Work *) data_027e000c->b17C)->h1C += ((Work *) data_027e000c->b17C)->c1;
                }
                if (dy > 100) {
                    data_027e000c->h44 += ((Work *) data_027e000c->b17C)->c0;
                }
                data_027e000c->w34 += data_027e000c->hA8;
                data_027e000c->hA8 += 5;
                if (data_027e000c->w34 > -200) {
                    data_027e000c->hA8 = -(data_027e000c->hA8 / 3);
                    data_027e000c->w34 = -200;
                    if (((Work *) data_027e000c->b17C)->c17-- == 0) {
                        data_027e000c->b93 = 4;
                        data_027e000c->b96 = 0x80;
                    }
                    if (((Work *) data_027e000c->b17C)->c17 == 4) {
                        smoke = 1;
                    }
                }
                func_020755b4(1, 0x40);
                func_020755b4(1, 0x40);
            }
            break;
        case 4:
            if (data_027e000c->uAE > 300) {
                data_027e000c->uAE -= 0x20;
                dz = (((Work *) data_027e000c->b17C)->h1C - ((Work *) data_027e000c->b17C)->h4 + 50) & 0xFFF;
                dy = (data_027e000c->h44 - ((Work *) data_027e000c->b17C)->h2 + 50) & 0xFFF;
                if (dz > 100) {
                    ((Work *) data_027e000c->b17C)->h1C += ((Work *) data_027e000c->b17C)->c1;
                }
                if (dy > 100) {
                    data_027e000c->h44 += ((Work *) data_027e000c->b17C)->c0;
                }
                func_020755b4(1, 0x40);
                func_020755b4(1, 0x40);
            } else {
                if (data_027e000c->bA & 1) {
                    data_027e000c->bB = 0;
                }
                data_027e000c->h94 = -1;
                data_027e000c->b93 = 5;
            }
            break;
    }
    joint = &data_021402e8[data_027e000c->p0->info[1]];
    joint->flags &= ~2;
    sin = func_01ff8000(((Work *) data_027e000c->b17C)->h1C * 16);
    func_020fdd00(&joint->mtx, sin, func_01ff8010(((Work *) data_027e000c->b17C)->h1C * 16));
    sin = func_01ff8000(((Work *) data_027e000c->b17C)->h1E * 16);
    func_020fdd38(&data_027e0148, sin, func_01ff8010(((Work *) data_027e000c->b17C)->h1E * 16));
    func_020fddd4(&data_027e0148, &joint->mtx, &joint->mtx);
    if (smoke == 1) {
        func_0209fbf0(11);
        func_020b8210(5, 0x8C, &data_027e00b0, 0);
        data_027e0054 = data_027e0090;
        func_0209fbf0(1);
        func_020334a0(&data_027e009c, 3);
        if (!(data_027e000c->bA & 0x40)) {
            data_027e0054.y = -400;
            func_0209fbf0(3);
            func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
            func_0209fbf0(8);
            func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
            func_0209fbf0(14);
            func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
        }
        data_027e0054.y = -400;
        func_0209fbf0(5);
        func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
        func_0209fbf0(10);
        func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
        func_0209fbf0(15);
        func_02018204(8, 0x11, 0, &data_027e009c, &data_027e0054, 0);
    }
}
