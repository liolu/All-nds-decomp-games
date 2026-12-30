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

f64 func_020d5d38(f64);
f64 func_020d6390(f64);
extern const s32 data_ov012_022083cc[][2];
extern const s32 data_ov012_022083d0[][2];
extern const s32 data_ov012_022083e4[][2];
extern const s32 data_ov012_022083e8[][2];
extern const s32 data_ov012_02208404[][2];
extern const s32 data_ov012_02208408[][2];

void func_ov012_0220524c(Self *self, s32 index) {
    Button *button = &self->buttons[index];
    f32 dx;
    f32 dy;

    if (self->level != 0 && button->done != 0) {
        return;
    }
    if (button->count > 0 && button->unk_30 == 0) {
        dx = func_020d6390(3.1415927f * self->angle[index]);
        dy = func_020d5d38(3.1415927f * self->angle[index]);
        button->count--;
        button->x -= 4096.0f * (0.01f * dx);
        button->y -= 4096.0f * (0.01f * dy);
        if (self->level == 3) {
            if (dy > 0.0f) {
                if (button->y < data_ov012_02208408[index][0]) {
                    button->y = data_ov012_02208408[index][0];
                }
            } else {
                if (button->y > data_ov012_02208408[index][0]) {
                    button->y = data_ov012_02208408[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_02208404[index][0]) {
                    button->x = data_ov012_02208404[index][0];
                }
            } else {
                if (button->x > data_ov012_02208404[index][0]) {
                    button->x = data_ov012_02208404[index][0];
                }
            }
        } else if (self->level == 4) {
            if (dy > 0.0f) {
                if (button->y < data_ov012_022083e8[index][0]) {
                    button->y = data_ov012_022083e8[index][0];
                }
            } else {
                if (button->y > data_ov012_022083e8[index][0]) {
                    button->y = data_ov012_022083e8[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_022083e4[index][0]) {
                    button->x = data_ov012_022083e4[index][0];
                }
            } else {
                if (button->x > data_ov012_022083e4[index][0]) {
                    button->x = data_ov012_022083e4[index][0];
                }
            }
        } else {
            if (dy > 0.0f) {
                if (button->y < data_ov012_022083d0[index][0]) {
                    button->y = data_ov012_022083d0[index][0];
                }
            } else {
                if (button->y > data_ov012_022083d0[index][0]) {
                    button->y = data_ov012_022083d0[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_022083cc[index][0]) {
                    button->x = data_ov012_022083cc[index][0];
                }
            } else {
                if (button->x > data_ov012_022083cc[index][0]) {
                    button->x = data_ov012_022083cc[index][0];
                }
            }
        }
    }
    button->unk_30 = 0;
}
