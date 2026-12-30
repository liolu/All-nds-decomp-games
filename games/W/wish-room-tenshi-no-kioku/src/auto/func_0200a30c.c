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

void func_0209838c();
void func_0200b290();
void func_020b861c();
SeqInfo *func_020b93e8();
extern u8 data_020fdd18[];
extern u8 data_0211020c[];

static inline void ResetFade(Sound *self) {
    self->unk_13E = -1;
    self->unk_140 = 0;
    self->unk_142 = 0;
    self->unk_144 = 0;
    self->unk_13C = -1;
}

void func_0200a30c(Sound *self, s32 index, s32 frames, s32 archive) {
    SeqInfo *info;
    s32 i;

    if (index == -1) {
        for (i = 0; i < 17; i++) {
            func_020b861c(&self->handles[i], frames);
            self->ids[i] = -1;
        }
        func_0200b290(data_020fdd18);
        func_0209838c(data_0211020c);
    } else {
        info = func_020b93e8(archive, index);
        if (info == 0) {
            return;
        }
        func_020b861c(&self->handles[info->player], frames);
        self->ids[info->player] = -1;
        if (info->player == 15 || info->player == 16) {
            func_0200b290(data_020fdd18);
        }
        if (info->player == 15) {
            func_0209838c(data_0211020c);
        }
    }
    if (self->unk_13E != index) {
        return;
    }
    ResetFade(self);
}
