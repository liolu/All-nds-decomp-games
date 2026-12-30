#include "m2c.h"

typedef struct {
    u8 pad_000[0x85C];
    s32 room;
    s8 loaded;
    u8 pad_861[3];
    u8 screen[0x28];
    s32 planes;
    s16 active;
} Self;

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    s16 x;
    s16 y;
} Point16;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
void func_02006290();
s32 func_0200861c();
void func_02036c40();
s32 func_02036e50();
void func_02068700();
s32 func_02097358();
s32 func_0209c13c();
void func_020bc02c();
void func_020bee3c();
extern s32 data_020e02fc[];
extern const Pair data_020e0648[];
extern Point16 data_020e4908;
extern s32 data_020fdd2c[];
extern s32 data_020eee28[];
extern s32 data_020eee28[];
extern s32 data_020eee20[];
extern u8 data_020fdf08[];
extern u8 data_02104738[];
extern s8 data_021f49ac;

static inline s32 LoadScreen(Self *self, void *archive, s32 name) {
    s32 index = func_01ff9930(archive, name);
    s32 offset;
    s32 size;

    if (index == -1) {
        return 0;
    }
    offset = func_01ff99ac(archive, index);
    size   = func_01ff99f0(archive, index);
    func_01ff98f8(archive);
    func_02068700(self->screen, func_0200861c(data_020fdd2c, data_020eee20[0], 1, offset, size, 0));
    return 1;
}

void func_02036888(Self *self, s32 id) {
    s32 archive[0x44];
    s32 name;

    if (self->active != 0) {
        return;
    }
    self->active = 1;
    self->room   = id;
    func_02006290(data_020fdf08);
    name          = (s32) func_0209c13c(self->room);
    data_021f49ac = func_02036e50(self, name, data_020e0648[id].a, data_020e0648[self->room].b, data_020e02fc[self->room]);
    func_01ff9878(archive);
    func_01ff9880(archive, data_020eee20[1], data_020eee20[0]);
    self->loaded                 = LoadScreen(self, archive, data_020eee28[id]);
    *(volatile u32 *) 0x04001014 = 0;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u32 *) 0x04001018 = 0;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u32 *) 0x0400101C = 0;
    if (func_02097358(data_02104738) != 0) {
        s32 mtx[4];

        func_020bc02c(mtx, data_020e4908.x, data_020e4908.y);
        func_020bee3c((volatile u32 *) 0x04001030, mtx, 0x80, 0x60, 0, 0);
    }
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 1;
    func_02036c40(self);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    self->planes                 = (*(volatile u32 *) 0x04001000 & 0x1F00) >> 8;
    func_01ff987c(archive);
}
