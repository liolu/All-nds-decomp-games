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

typedef struct Ent {
    Model *p0;
    u8 unk_04[0x4];
    u8 b8;
    u8 unk_09[0x4B];
    u8 b54[44];
    u8 unk_80[0x12];
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x7];
    u8 bA0;
    u8 unk_a1[0x1];
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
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
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
void func_01ffd504(s32);
void func_020182bc(Ent *, s32, s32, s32, void *, Vec4 *, s32);
void func_020555b4(Ent *);
void func_020559cc(Ent *, s32);
s32 func_02075738(s32, s32);
void func_020914e4(void *, s32, s32);
void func_02091514(void *, s32, s32);
void func_0209fbf0(s32);
void func_020b3864(Ent *);

extern const Vec3 data_0211cac8;

void func_0203e914(void) {
    Joint *joint;

    switch (data_027e000c->b93) {
        case 0:
            func_020559cc(data_027e000c, 4);
            data_027e000c->bA2 = 30;
            data_027e000c->bA3 = 0;
            data_027e000c->bA0 = 0;
            data_027e000c->b98 = 0;
            data_027e000c->b93 = 1;
            data_027e000c->b8 |= 2;
            data_027e000c->b8 |= 8;
            data_027e000c->hA6 = 40;
            data_027e000c->hA8 = (Random() & 0xF) + 16;
            if ((data_027e000c->b96 >> 3) == 7) {
                data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
                func_0209fbf0(0);
                func_020182bc(data_027e000c, 3, 0, 0, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 0, 0x800, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 1, 0x5E8, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 2, 0x9F4, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 4, 0xB84, &data_027e009c, &data_027e0054, 0);
                func_020182bc(data_027e000c, 4, 2, 0xDB8, &data_027e009c, &data_027e0054, 0);
                func_02091514(data_027e000c->b54, 0, 0);
                data_027e000c->b93 = 3;
                func_020b3864(data_027e000c);
                data_027e000c->b8 = 0;
                break;
            }
            if ((data_027e000c->b96 >> 3) > 1) {
                func_02091514(data_027e000c->b54, 0, 0);
                data_027e000c->b92 = 3;
                break;
            }
        case 1:
            if (func_02075738(0, 0x400) != 0) {
                func_020555b4(data_027e000c);
                func_02091514(data_027e000c->b54, 20, 10);
                data_027e000c->b93 = 2;
            }
            if (data_027e000c->bA3 < 35) {
                func_01ffd504(0);
            }
            break;
        case 2:
            func_020914e4(data_027e000c->b54, 13, 28);
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b92 = 4;
                func_020b3864(data_027e000c);
            }
            break;
        case 3:
            joint = &data_021402e8[data_027e000c->p0->info[1]];
            joint->flags &= ~1;
            joint->scale = data_0211cac8;
            break;
    }
}
