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

typedef struct {
    s16 unk_00;
    s16 unk_02;
    void *heapA;
    void *heapB;
} SoundWork;

void func_02009e1c();
void func_0200a3b8();
void func_0200b324(void *, s32);
void func_0200b33c();
s32 func_020ba388();
s32 func_020baea4();
SeqInfo *func_020bb1a0();
void func_020bb5b0();
s32 func_020bc0a8();
void func_020bc0dc();
void func_020bc304();
extern u8 data_02100d0c[];
extern SoundWork data_0211b8c0;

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

void func_0200a0f4(Sound *self, s32 index, s32 archive) {
    SeqInfo *info;
    s32 i;
    s32 busy;
    s32 j;

    if (self->unk_151 != 0) {
        return;
    }
    if (func_020baea4(archive) == 0) {
        func_020bb5b0(data_0211b8c0.heapB);
        func_020bc0dc(archive, data_0211b8c0.heapB);
    }
    info = func_020bb1a0(archive, index);
    if (info->player == self->unk_13C) {
        ResetFade(self);
    }
    if (info->bank != 0x2C) {
        if (self->unk_14C != info->bank || info->player == 1) {
            if (info->player == 15 || info->player == 16) {
                self->unk_14C = info->bank;
                if (func_020bc0a8(self->unk_14C, data_0211b8c0.heapA) == 0) {
                    func_020bb5b0(data_0211b8c0.heapA);
                    func_020bc0a8(self->unk_14C, data_0211b8c0.heapA);
                }
            } else if (info->player == 1) {
                self->unk_14C = info->bank;
                busy          = 0;
                for (j = 3; j <= 14; j++) {
                    if (func_020ba388(j) != 0) {
                        busy = 1;
                        break;
                    }
                }
                if (busy == 0) {
                    func_020bb5b0(self->heaps[1]);
                }
                if (func_020bc0a8(self->unk_14C, self->heaps[1]) == 0) {
                    func_02009e1c(self, 1);
                    self->unk_114 = -1;
                    func_020bb5b0(self->heaps[2]);
                    func_020bc0a8(self->unk_14C, self->heaps[2]);
                }
            } else {
                for (i = 1; i <= 10; i++) {
                    s32 id = self->ids[i];
                    if (id != -1) {
                        StopSequence(self, id, 1);
                    }
                }
                self->unk_14C = info->bank;
                func_020bb5b0(self->heaps[1]);
                func_020bc0a8(self->unk_14C, self->heaps[1]);
            }
        }
        if (info->player == 16 && self->ids[info->player] == (archive | (index << 8))) {
            return;
        }
    }
    func_020bc304(&self->handles[info->player], archive, index);
    self->ids[info->player] = archive | (index << 8);
    if (info->player == 15 || info->player == 16) {
        func_0200b33c(data_02100d0c);
    }
    if (index == 0 && archive == 0x17) {
        func_0200b324(data_02100d0c, 1);
    }
    if (index == 0 && archive == 0x44) {
        func_0200b324(data_02100d0c, 2);
    }
    if (index == 0 && archive == 0x47) {
        func_0200b324(data_02100d0c, 3);
    }
}
