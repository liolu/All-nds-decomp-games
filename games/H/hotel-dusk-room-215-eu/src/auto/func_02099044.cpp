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
void func_02099304(...);
void func_02099414(...);
void func_02099858(...);
void func_02099890(...);
void func_020998dc(...);
void func_0209996c(...);
void func_020999bc(State *self, s16 index, s32 delta);
void func_02099d54(...);
void func_02099d8c(State *self, u16 index);
void func_02099e24(...);
s32 func_020b754c(...);
s32 func_020b7598(...);
s32 func_020b7714(...);
extern u8 data_02103e78[];
extern u8 data_02103e88[];

void func_02099044(State *self) {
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
    s32 table = (int) data_02103e88;
    for (s32 i = 0; i < func_020b7598(table); i++) {
        self->values[i] = func_020b754c(table, i + 1);
    }
    for (s32 i = 0; i < 18; i++) {
        func_02099858(self, i);
    }
    for (s32 i = 0; i < 88; i++) {
        self->slots[i] = 0xFF;
    }
    self->slotCount = 0;
    func_02099414(self, 0x15);
    func_02099414(self, 0x16);
    func_02099304(self, 0);
    func_0209996c(self, 14, 2);
    func_0209996c(self, 15, 2);
    func_0209996c(self, 16, 2);
    for (s32 i = 0; i < 256; i++) {
        if (func_020b7714(data_02103e78, i) != 0) {
            func_02099890(self, i);
        } else {
            func_020998dc(self, i);
        }
    }
    for (s32 i = 0; i < 256; i++) {
        func_02099d8c(self, i);
    }
    func_02099d54(self, 0);
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 0x1800; j++) {
            self->blocks[i][j] = 0;
        }
    }
    for (s32 i = 0; i < 18; i++) {
        func_020999bc(self, i, 6);
    }
    self->current = -1;
    func_02099e24(self);
}
}
