#include "m2c.h"

typedef struct {
    s32 unk_00;
} Handle;

typedef struct {
    u16 bank;
    u8 volume;
    u8 unk_03;
    u8 unk_04;
    u8 player;
} SeqInfo;

typedef struct {
    u8 unk_00[0x90];
    void *heaps[5];
    Handle handleA;
    Handle handleB;
    Handle handles[17];
    Handle handleC;
    s32 unk_F4;
    void *memory[5];
    u16 *info;
    s16 unk_110;
    s16 unk_112;
    s16 unk_114;
    s16 unk_116;
    s16 unk_118;
    s16 ids[17];
    s16 unk_13C;
    s16 unk_13E;
    s16 unk_140;
    s16 unk_142;
    s32 unk_144;
    s32 unk_148;
    s16 unk_14C;
    s16 unk_14E;
    u8 unk_150;
    u8 unk_151;
} Sound;

void func_02009d88();
void func_02009ec0();
void func_0200a2f0();
u16 *func_020b9140();
void func_020b950c();
void func_020ba004();
s32 func_020ba06c();
void func_020ba2e8();

static inline void StopSequence(Sound *self, s32 id, s32 frames) {
    u8 archive;

    archive = (int) (id & 0xFF);
    func_0200a2f0(self, (s16) (id >> 8), frames, archive);
}

void func_02009c6c(Sound *self, s32 sequence) {
    s32 changed;
    s32 id;

    if (self->unk_150 != 0) {
        return;
    }
    if (self->unk_112 != sequence) {
        self->info = func_020b9140(sequence);
        if (self->info == 0) {
            return;
        }
        func_02009d88(self, 0);
        changed = 0;
        id      = self->ids[1];
        if (id != -1) {
            StopSequence(self, id, 1);
            changed = 1;
        }
        if (self->unk_114 != *self->info) {
            self->unk_114 = *self->info;
            changed       = 1;
        }
        if (changed != 0) {
            func_020b950c(self->heaps[2]);
            func_020ba004(self->unk_114, self->heaps[2]);
        }
        func_020b950c(self->heaps[3]);
        if (func_020ba06c(sequence, self->heaps[3]) == 0) {
            func_020ba06c(sequence, self->heaps[2]);
        }
        func_020ba2e8(&self->handleA, sequence);
        self->unk_116 = sequence;
        self->unk_112 = self->unk_116;
    } else {
        if (self->unk_118 != -1) {
            return;
        }
        func_02009ec0(self, 10);
    }
}
