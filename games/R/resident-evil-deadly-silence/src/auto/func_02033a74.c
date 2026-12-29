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
    u8 unk_0b[0x29];
    s32 w34;
    u8 unk_38[0x10];
    s16 h48;
    u8 unk_4a[0x49];
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0xE3];
    u8 b17C[16];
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
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
void func_020b8110(s32, s32);
void func_020d9538(Ent *, s32, s32, s32);

void func_020334a0(void *, s32);

void func_02033a74(void) {
    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->h48 = 0;
            data_027e000c->b93 = 1;
            data_027e000c->b98 = 120;
        case 1:
            data_027e000c->w34 += data_027e000c->h48 * 4;
            data_027e000c->h48++;
            if (data_027e000c->h48 < 6 && (data_027e000c->h48 & 1)) {
                func_020d9538(data_027e000c, -1, -1, 0);
            }
            if (data_027e000c->w34 > 199) {
                data_027e000c->h48--;
                data_027e000c->w34 -= data_027e000c->h48 * 4;
                data_027e000c->b93 = 2;
                data_027e000c->b98--;
                ((Vec4 *) data_027e000c->b17C)->y -= 2524;
                ((Vec4 *) data_027e000c->b17C)->x += 2524;
                ((Vec4 *) data_027e000c->b17C)->z += 2524;
                if (!(data_027e000c->bA & 0x40)) {
                    func_0209fbf0(1);
                    data_027e0054   = data_027e0090;
                    data_027e0054.x = 600;
                    data_027e0054.y = -200;
                    data_027e0054.z = 600;
                    func_02018204(9, 0x11, 0, &data_027e009c, &data_027e0054, 40);
                    data_027e0054.x = -600;
                    data_027e0054.z = 600;
                    func_02018204(9, 0x11, 0x400, &data_027e009c, &data_027e0054, 40);
                    data_027e0054.x = -600;
                    data_027e0054.z = -600;
                    func_02018204(9, 0x11, 0x200, &data_027e009c, &data_027e0054, 40);
                    data_027e0054.x = 600;
                    data_027e0054.z = -600;
                    func_02018204(9, 0x11, 0x800, &data_027e009c, &data_027e0054, 40);
                    data_027e0054.x = 0;
                    data_027e0054.y = -600;
                    data_027e0054.z = 0;
                    func_020334a0(&data_027e009c, 3);
                }
                func_020b8110(0x8C, 0);
                func_020b8110(0x84, 0);
                data_027e000c->h48 = 60;
            }
            break;
        case 2:
            if (data_027e000c->b98 != 0) {
                ((Vec4 *) data_027e000c->b17C)->y += data_027e000c->h48 * (1 - (Random() & 1) * 2);
                ((Vec4 *) data_027e000c->b17C)->x += data_027e000c->h48 * (1 - (Random() & 1) * 2);
                ((Vec4 *) data_027e000c->b17C)->z += data_027e000c->h48 * (1 - (Random() & 1) * 2);
                data_027e000c->h48 *= -1;
                if (data_027e000c->h48 < 0) {
                    data_027e000c->h48++;
                }
                data_027e000c->b98--;
            }
            break;
    }
    if (((Vec4 *) data_027e000c->b17C)->w > 1) {
        ((Vec4 *) data_027e000c->b17C)->w -= 96;
    } else {
        ((Vec4 *) data_027e000c->b17C)->w = 1;
    }
}
