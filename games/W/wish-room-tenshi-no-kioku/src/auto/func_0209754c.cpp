#include "m2c.h"

struct State {
    s16 unk_0;
    s16 unk_2;
    s16 unk_4;
    s16 unk_6;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s16 unk_18[13];
    s16 unk_32[8];
    u8 unk_42[2];
    u8 slots[88];
    u8 slotCount;
    u8 pad_9D[0x75];
    s16 values[0x955];
    s16 current;
    u8 pad_13BE[0x219A];
    u8 blocks[3][0x1800];
};

extern "C" {
void func_0209780c(...);
void func_0209791c(...);
void func_02097d60(...);
void func_02097d98(...);
void func_02097de4(...);
void func_02097e74(...);
void func_02097ec4(State *self, s16 index, s32 delta);
void func_0209825c(...);
void func_02098294(State *self, u16 index);
void func_0209832c(...);
s32 func_020b57c0(...);
s32 func_020b580c(...);
s32 func_020b5988(...);
extern u8 data_02100e98[];
extern u8 data_02100ea8[];

void func_0209754c(State *self) {
    self->unk_0  = 0;
    self->unk_2  = 0;
    self->unk_4  = 0;
    self->unk_6  = 0;
    self->unk_8  = 0;
    self->unk_C  = 0x3000;
    self->unk_10 = 0;
    self->unk_14 = 0;
    for (s32 i = 0; i < 13; i++) {
        self->unk_18[i] = 0;
        self->unk_32[i] = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        self->unk_42[i] = 0;
    }
    s32 table = (int) data_02100ea8;
    for (s32 i = 0; i < func_020b580c(table); i++) {
        self->values[i] = func_020b57c0(table, i + 1);
    }
    for (s32 i = 0; i < 18; i++) {
        func_02097d60(self, i);
    }
    for (s32 i = 0; i < 88; i++) {
        self->slots[i] = 0xFF;
    }
    self->slotCount = 0;
    func_0209791c(self, 0x15);
    func_0209791c(self, 0x16);
    func_0209780c(self, 0);
    func_02097e74(self, 14, 2);
    func_02097e74(self, 15, 2);
    func_02097e74(self, 16, 2);
    for (s32 i = 0; i < 256; i++) {
        if (func_020b5988(data_02100e98, i) != 0) {
            func_02097d98(self, i);
        } else {
            func_02097de4(self, i);
        }
    }
    for (s32 i = 0; i < 256; i++) {
        func_02098294(self, i);
    }
    func_0209825c(self, 0);
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 0x1800; j++) {
            self->blocks[i][j] = 0;
        }
    }
    for (s32 i = 0; i < 18; i++) {
        func_02097ec4(self, i, 6);
    }
    self->current = -1;
    func_0209832c(self);
}
}
