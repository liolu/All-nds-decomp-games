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

f64 func_020d5bd0(f64);
f64 func_020d6228(f64);
extern const s32 data_ov012_02207a4c[][2];
extern const s32 data_ov012_02207a50[][2];
extern const s32 data_ov012_02207a64[][2];
extern const s32 data_ov012_02207a68[][2];
extern const s32 data_ov012_02207a84[][2];
extern const s32 data_ov012_02207a88[][2];

void func_ov012_022048d0(Self *self, s32 index) {
    Button *button = &self->buttons[index];
    f32 dx;
    f32 dy;

    if (self->level != 0 && button->done != 0) {
        return;
    }
    if (button->count > 0 && button->unk_30 == 0) {
        dx = func_020d6228(3.1415927f * self->angle[index]);
        dy = func_020d5bd0(3.1415927f * self->angle[index]);
        button->count--;
        button->x -= 4096.0f * (0.01f * dx);
        button->y -= 4096.0f * (0.01f * dy);
        if (self->level == 3) {
            if (dy > 0.0f) {
                if (button->y < data_ov012_02207a88[index][0]) {
                    button->y = data_ov012_02207a88[index][0];
                }
            } else {
                if (button->y > data_ov012_02207a88[index][0]) {
                    button->y = data_ov012_02207a88[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_02207a84[index][0]) {
                    button->x = data_ov012_02207a84[index][0];
                }
            } else {
                if (button->x > data_ov012_02207a84[index][0]) {
                    button->x = data_ov012_02207a84[index][0];
                }
            }
        } else if (self->level == 4) {
            if (dy > 0.0f) {
                if (button->y < data_ov012_02207a68[index][0]) {
                    button->y = data_ov012_02207a68[index][0];
                }
            } else {
                if (button->y > data_ov012_02207a68[index][0]) {
                    button->y = data_ov012_02207a68[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_02207a64[index][0]) {
                    button->x = data_ov012_02207a64[index][0];
                }
            } else {
                if (button->x > data_ov012_02207a64[index][0]) {
                    button->x = data_ov012_02207a64[index][0];
                }
            }
        } else {
            if (dy > 0.0f) {
                if (button->y < data_ov012_02207a50[index][0]) {
                    button->y = data_ov012_02207a50[index][0];
                }
            } else {
                if (button->y > data_ov012_02207a50[index][0]) {
                    button->y = data_ov012_02207a50[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_02207a4c[index][0]) {
                    button->x = data_ov012_02207a4c[index][0];
                }
            } else {
                if (button->x > data_ov012_02207a4c[index][0]) {
                    button->x = data_ov012_02207a4c[index][0];
                }
            }
        }
    }
    button->unk_30 = 0;
}
