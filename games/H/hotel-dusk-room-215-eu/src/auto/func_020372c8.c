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
void func_0200633c();
s32 func_020086c8();
void func_02037690();
s32 func_020378a0();
void func_020691a0();
s32 func_02098d00();
s32 func_0209dc78();
void func_020bdde4();
void func_020c0bf4();
extern s32 data_020e2a54[];
extern const Pair data_020e2da0[];
extern Point16 data_020e745c;
extern s32 data_020f14c0[];
extern s32 data_020f14dc[];
extern s32 data_020f14f8[];
extern s32 data_02100bbc;
extern u8 data_02100cf8[];
extern u8 data_02100ee8[];
extern u8 data_02107b98[];
extern s8 data_021f7e4c;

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
    func_020691a0(self->screen, func_020086c8(data_02100cf8, data_020f14dc[data_02100bbc], 1, offset, size, 0));
    return 1;
}

void func_020372c8(Self *self, s32 id) {
    s32 archive[0x44];
    s32 name;

    if (self->active != 0) {
        return;
    }
    self->active = 1;
    self->room   = id;
    func_0200633c(data_02100ee8);
    name          = (s32) func_0209dc78(self->room);
    data_021f7e4c = func_020378a0(self, name, data_020e2da0[id].a, data_020e2da0[self->room].b, data_020e2a54[self->room]);
    func_01ff9878(archive);
    func_01ff9880(archive, data_020f14c0[data_02100bbc], data_020f14dc[data_02100bbc]);
    self->loaded                 = LoadScreen(self, archive, data_020f14f8[id]);
    *(volatile u32 *) 0x04001014 = 0;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u32 *) 0x04001018 = 0;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u32 *) 0x0400101C = 0;
    if (func_02098d00(data_02107b98) != 0) {
        s32 mtx[4];

        func_020bdde4(mtx, data_020e745c.x, data_020e745c.y);
        func_020c0bf4((volatile u32 *) 0x04001030, mtx, 0x80, 0x60, 0, 0);
    }
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 1;
    func_02037690(self);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    self->planes                 = (*(volatile u32 *) 0x04001000 & 0x1F00) >> 8;
    func_01ff987c(archive);
}
