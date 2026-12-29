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
    u8 unk_00[0x1C];
    u8 b1C[20];
    u8 unk_30[0x63];
    u8 b93;
    u8 unk_94[0xE];
    u8 bA2;
    u8 unk_a3[0xF3];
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
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern Matrix data_027e009c;
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_020182f0(s32, s32, s32, void *, Vec4 *, s32);
s32 func_02075738(s32, s32);
void func_0209fbf0(s32);
void func_020ad70c(s32);
void func_02040000(s32, s32, s32, s32);

void func_020417bc(Ent *self) {
    self->b93 += func_02075738(0, 0x400);
    func_020ad70c(-1);
    if (self->bA2 < 56) {
        if (self->bA2 > 2 && self->bA2 < 5) {
            data_027e0054.x = (Random() & 0x3FF) - 300;
            data_027e0054.y = -1500;
            data_027e0054.z = (Random() & 0x3FF) - 750;
            func_02018204(0x17, 10, 0, self->b1C, &data_027e0054, 0);
            data_027e0054.x = (Random() & 0x3FF) - 1450;
            data_027e0054.y = -1500;
            data_027e0054.z = (Random() & 0x3FF) - 750;
            func_02018204(0x17, 9, 0, self->b1C, &data_027e0054, 0);
        }
        if (!(self->bA2 & 7) && self->bA2 > 7) {
            data_027e0054   = data_027e0090;
            data_027e0054.y = 200;
            data_027e0054.x = (Random() & 0x1FF) - 0x100;
            data_027e0054.z = (Random() & 0x1FF) - 0x100;
            func_02040000(0x17, 10, 6, 0);
            data_027e0054 = data_027e0090;
            func_02040000(0x17, 9, 2, 0);
        }
        if (!(self->bA2 & 7) && self->bA2 > 10) {
            data_027e0054   = data_027e0090;
            data_027e0054.y = 200;
            data_027e0054.x = (Random() & 0x1FF) - 0x100;
            data_027e0054.z = (Random() & 0x1FF) - 0x100;
            func_02040000(0x17, 10, 13, 0);
        }
    } else if (!(self->bA2 & 3)) {
        data_027e0054   = data_027e0090;
        data_027e0054.y = -100;
        func_02040000(0x17, 13, 13, 0);
        data_027e0054.y = 0;
        func_02040000(0x17, 8, 7, 0);
        func_02040000(0x17, 8, 1, 0);
    }
    if (self->bA2 % 5 == 0 && self->bA2 > 1) {
        data_027e0054       = data_027e0090;
        data_027e000c->h196 = 2;
        func_0209fbf0(data_027e000c->h196);
        func_020182f0(0, 0, 0, &data_027e009c, &data_027e0054, 0);
    }
}
