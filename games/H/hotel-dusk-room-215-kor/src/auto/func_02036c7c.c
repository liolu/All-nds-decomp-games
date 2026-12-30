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
void func_02006280();
s32 func_0200860c();
void func_02037044();
s32 func_02037254();
void func_02068e60();
s32 func_02098c64();
s32 func_0209dbe0();
void func_020bc928();
void func_020bfc28();
extern s32 data_020e0c6c[];
extern const Pair data_020e0fb8[];
extern Point16 data_020e577c;
extern s32 data_020ef4b0[];
extern s32 data_020ef4cc[];
extern s32 data_020ef4e8[];
extern s32 data_020fdb1c;
extern u8 data_020fdc58[];
extern u8 data_020fde48[];
extern u8 data_02104afc[];
extern s8 data_021f4dac;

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
    func_02068e60(self->screen, func_0200860c(data_020fdc58, data_020ef4cc[data_020fdb1c], 1, offset, size, 0));
    return 1;
}

void func_02036c7c(Self *self, s32 id) {
    s32 archive[0x44];
    s32 name;

    if (self->active != 0) {
        return;
    }
    self->active = 1;
    self->room   = id;
    func_02006280(data_020fde48);
    name          = (s32) func_0209dbe0(self->room);
    data_021f4dac = func_02037254(self, name, data_020e0fb8[id].a, data_020e0fb8[self->room].b, data_020e0c6c[self->room]);
    func_01ff9878(archive);
    func_01ff9880(archive, data_020ef4b0[data_020fdb1c], data_020ef4cc[data_020fdb1c]);
    self->loaded                 = LoadScreen(self, archive, data_020ef4e8[id]);
    *(volatile u32 *) 0x04001014 = 0;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u32 *) 0x04001018 = 0;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u32 *) 0x0400101C = 0;
    if (func_02098c64(data_02104afc) != 0) {
        s32 mtx[4];

        func_020bc928(mtx, data_020e577c.x, data_020e577c.y);
        func_020bfc28((volatile u32 *) 0x04001030, mtx, 0x80, 0x60, 0, 0);
    }
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 1;
    func_02037044(self);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    self->planes                 = (*(volatile u32 *) 0x04001000 & 0x1F00) >> 8;
    func_01ff987c(archive);
}
