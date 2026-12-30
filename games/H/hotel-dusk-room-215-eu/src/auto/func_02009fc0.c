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

void func_0200a3b8();
SeqInfo *func_020bb1a0();
void func_020bb5b0();
void func_020bc0a8();
void func_020bc304();

static inline void ResetFade(Sound *self) {
    self->unk_13E = -1;
    self->unk_140 = 0;
    self->unk_142 = 0;
    self->unk_144 = 0;
    self->unk_13C = -1;
}

static inline void StopSequence(Sound *self, s32 id, s32 frames) {
    u8 archive;

    archive = (int) (id & 0xFF);
    func_0200a3b8(self, (s16) (id >> 8), frames, archive);
}

void func_02009fc0(Sound *self, s32 index) {
    SeqInfo *info;
    s32 i;

    if (self->unk_151 != 0) {
        return;
    }
    info = func_020bb1a0(8, index);
    if (info->player == self->unk_13C) {
        ResetFade(self);
    }
    if (info->bank != 0x2C) {
        if (self->unk_14C != info->bank) {
            for (i = 1; i <= 10; i++) {
                s32 id = self->ids[i];
                if (id != -1) {
                    StopSequence(self, id, 0);
                }
            }
            self->unk_14C = info->bank;
            func_020bb5b0(self->heaps[1]);
            func_020bc0a8(self->unk_14C, self->heaps[1]);
        }
        if (info->player == 1 && ((index << 8) | 8) == self->ids[info->player]) {
            return;
        }
    }
    func_020bc304(&self->handles[info->player], 8, index);
    self->ids[info->player] = (index << 8) | 8;
}
