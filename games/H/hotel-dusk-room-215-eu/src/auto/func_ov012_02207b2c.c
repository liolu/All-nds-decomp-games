#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08[9];
    s32 count;
    u8 unk_30;
    u8 done;
} Button;

typedef struct {
    u8 pad_000[0x2EC];
    s16 level;
    u8 pad_2EE;
    u8 unk_2EF;
    u8 pad_2F0[0x39C];
    u64 startTime;
    u8 pad_694[0x79C];
    s16 buttonCount;
    u8 pad_E32[0x6A];
    Button buttons[5];
    u8 pad_FA0[4];
    f32 angle[5];
} Self;

f64 func_020d7a8c(f64);
f64 func_020d80e4(f64);

typedef struct {
    s32 unk_00[15];
} Sound;

void func_0200a0f4(void *, s32, s32);
void func_0200b098(void *, Sound);
u64 func_020c4f40(void);
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02101140;
extern Sound data_ov012_0220b66c;

typedef enum {
    FRAMES_SHORT = 8,
    FRAMES_LONG  = 0x10
} Frames;
void func_ov012_02207b2c(Self *self, s32 index) {
    Frames limit;
    s32 all;
    s16 i;
    f32 dx;
    f32 dy;

    if (self->level == 0) {
        limit = FRAMES_SHORT;
    } else {
        limit = FRAMES_LONG;
    }
    if (self->buttons[index].count < limit + 2) {
        self->buttons[index].count++;
        self->buttons[index].unk_30 = 1;
        dx                          = func_020d80e4(3.1415927f * self->angle[index]);
        self->buttons[index].x += 4096.0f * (0.01f * dx);
        dy = func_020d7a8c(3.1415927f * self->angle[index]);
        self->buttons[index].y += 4096.0f * (0.01f * dy);
    }
    if (self->buttons[index].count < limit) {
        return;
    }
    if (self->level == 1 || self->level == 3 || self->level == 4) {
        if (self->buttons[index].done == 0) {
            func_0200a0f4(&data_02101140, 1, 0x21);
            func_0200b098(&data_02100d0c, data_ov012_0220b66c);
            if (self->startTime == 0) {
                self->startTime = func_020c4f40();
            }
        }
    }
    if (self->unk_2EF != 0) {
        all = 1;
        for (i = index + 1; i < self->buttonCount; i++) {
            if (self->buttons[i].done != 0) {
                all = 0;
                break;
            }
        }
        if (all == 0) {
            for (i = 0; i < self->buttonCount; i++) {
                self->buttons[i].done   = 0;
                self->buttons[i].unk_30 = 0;
            }
        }
    }
    self->buttons[index].done = 1;
}
