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
void func_02097804(...);
void func_02097914(...);
void func_02097d58(...);
void func_02097d90(...);
void func_02097ddc(...);
void func_02097e6c(...);
void func_02097ebc(State *self, s16 index, s32 delta);
void func_02098254(...);
void func_0209828c(State *self, u16 index);
void func_02098324(...);
s32 func_020b546c(...);
s32 func_020b54b8(...);
s32 func_020b5634(...);
extern u8 data_02100998[];
extern u8 data_021009a8[];

void func_02097544(State *self) {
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
    s32 table = (int) data_021009a8;
    for (s32 i = 0; i < func_020b54b8(table); i++) {
        self->values[i] = func_020b546c(table, i + 1);
    }
    for (s32 i = 0; i < 18; i++) {
        func_02097d58(self, i);
    }
    for (s32 i = 0; i < 88; i++) {
        self->slots[i] = 0xFF;
    }
    self->slotCount = 0;
    func_02097914(self, 0x15);
    func_02097914(self, 0x16);
    func_02097804(self, 0);
    func_02097e6c(self, 14, 2);
    func_02097e6c(self, 15, 2);
    func_02097e6c(self, 16, 2);
    for (s32 i = 0; i < 256; i++) {
        if (func_020b5634(data_02100998, i) != 0) {
            func_02097d90(self, i);
        } else {
            func_02097ddc(self, i);
        }
    }
    for (s32 i = 0; i < 256; i++) {
        func_0209828c(self, i);
    }
    func_02098254(self, 0);
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 0x1800; j++) {
            self->blocks[i][j] = 0;
        }
    }
    for (s32 i = 0; i < 18; i++) {
        func_02097ebc(self, i, 6);
    }
    self->current = -1;
    func_02098324(self);
}
}
