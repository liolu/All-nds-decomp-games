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
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x31];
    s16 h3C;
    s16 h3E;
    u8 unk_40[0x4];
    s16 h44;
    u8 unk_46[0x2];
    s16 h48;
    s16 h4A;
    s16 h4C;
    u8 unk_4e[0x45];
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0xE3];
    u8 b17C[16];
    u8 unk_18c[0xE];
    s16 h19A;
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
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
void func_0209fbf0(s32);
void func_020d9538(Ent *, s32, s32, s32);

void func_020334a0(void *, s32);

void func_02033e84(void) {
    func_0209fbf0(1);
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->h48 = 0x80;
            func_020d9538(data_027e000c, -1, -1, 0);
            data_027e000c->b98 = 15;
            data_027e000c->b93 = 1;
        case 1:
            ((Vec4 *) data_027e000c->b17C)->x -= data_027e000c->h48 + 24;
            ((Vec4 *) data_027e000c->b17C)->y -= data_027e000c->h48 + 24;
            ((Vec4 *) data_027e000c->b17C)->z -= data_027e000c->h48 + 24;
            ((Vec4 *) data_027e000c->b17C)->w -= (data_027e000c->h48 >> 3) + 56;
            data_027e000c->h48 *= -1;
            if (data_027e000c->b98-- == 0) {
                func_020d9538(data_027e000c, 0, -1, 0);
            }
            if (!(data_027e000c->bA & 0x40) && data_027e000c->b98 % 30 == 0) {
                data_027e0054   = data_027e0090;
                data_027e0054.y = 3000;
                func_020334a0(&data_027e009c, 3);
            }
            break;
        case 3:
            data_027e000c->h48 = -0x80;
            data_027e000c->b93 = 4;
        case 4:
            ((Vec4 *) data_027e000c->b17C)->x += 20;
            ((Vec4 *) data_027e000c->b17C)->y += 20;
            ((Vec4 *) data_027e000c->b17C)->z += 20;
            ((Vec4 *) data_027e000c->b17C)->w += 50;
            if (((Vec4 *) data_027e000c->b17C)->w >= 0x1080) {
                data_027e000c->b93 = 5;
            }
        case 5:
            ((Vec4 *) data_027e000c->b17C)->x += data_027e000c->h48;
            ((Vec4 *) data_027e000c->b17C)->y += data_027e000c->h48;
            ((Vec4 *) data_027e000c->b17C)->z += data_027e000c->h48;
            ((Vec4 *) data_027e000c->b17C)->w += data_027e000c->h48 >> 3;
            data_027e000c->h48 *= -1;
            data_027e000c->b98--;
            if (!(data_027e000c->bA & 0x40) && data_027e000c->b98 % 30 == 0) {
                data_027e0054   = data_027e0090;
                data_027e0054.y = 3000;
                func_020334a0(&data_027e009c, 3);
            }
            break;
        case 2:
            break;
    }
    if (!(Random() & 0x1F)) {
        data_027e0054   = data_027e0090;
        data_027e0054.y = 2000;
        data_027e0054.x = Random() & 0x1FF;
        data_027e0054.z = Random() & 0x1FF;
        func_020334a0(&data_027e009c, 4);
    }
    if (data_027e000c->b93 >= 4) {
        data_027e000c->h44 += data_027e000c->h4A;
        data_027e000c->h19A += data_027e000c->h3C;
        data_027e000c->h4A -= data_027e000c->h4C;
        data_027e000c->h3C -= data_027e000c->h3E;
        if ((u8) (data_027e000c->h4A + 8) > 16) {
            data_027e000c->h4C *= -1;
        }
        if ((u8) (data_027e000c->h3C + 7) > 14) {
            data_027e000c->h3E *= -1;
        }
    }
}
