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
extern const s32 data_ov012_0220af44[][2];
extern const s32 data_ov012_0220af48[][2];
extern const s32 data_ov012_0220af5c[][2];
extern const s32 data_ov012_0220af60[][2];
extern const s32 data_ov012_0220af7c[][2];
extern const s32 data_ov012_0220af80[][2];

void func_ov012_02207dc0(Self *self, s32 index) {
    Button *button = &self->buttons[index];
    f32 dx;
    f32 dy;

    if (self->level != 0 && button->done != 0) {
        return;
    }
    if (button->count > 0 && button->unk_30 == 0) {
        dx = func_020d80e4(3.1415927f * self->angle[index]);
        dy = func_020d7a8c(3.1415927f * self->angle[index]);
        button->count--;
        button->x -= 4096.0f * (0.01f * dx);
        button->y -= 4096.0f * (0.01f * dy);
        if (self->level == 3) {
            if (dy > 0.0f) {
                if (button->y < data_ov012_0220af80[index][0]) {
                    button->y = data_ov012_0220af80[index][0];
                }
            } else {
                if (button->y > data_ov012_0220af80[index][0]) {
                    button->y = data_ov012_0220af80[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_0220af7c[index][0]) {
                    button->x = data_ov012_0220af7c[index][0];
                }
            } else {
                if (button->x > data_ov012_0220af7c[index][0]) {
                    button->x = data_ov012_0220af7c[index][0];
                }
            }
        } else if (self->level == 4) {
            if (dy > 0.0f) {
                if (button->y < data_ov012_0220af60[index][0]) {
                    button->y = data_ov012_0220af60[index][0];
                }
            } else {
                if (button->y > data_ov012_0220af60[index][0]) {
                    button->y = data_ov012_0220af60[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_0220af5c[index][0]) {
                    button->x = data_ov012_0220af5c[index][0];
                }
            } else {
                if (button->x > data_ov012_0220af5c[index][0]) {
                    button->x = data_ov012_0220af5c[index][0];
                }
            }
        } else {
            if (dy > 0.0f) {
                if (button->y < data_ov012_0220af48[index][0]) {
                    button->y = data_ov012_0220af48[index][0];
                }
            } else {
                if (button->y > data_ov012_0220af48[index][0]) {
                    button->y = data_ov012_0220af48[index][0];
                }
            }
            if (dx > 0.0f) {
                if (button->x < data_ov012_0220af44[index][0]) {
                    button->x = data_ov012_0220af44[index][0];
                }
            } else {
                if (button->x > data_ov012_0220af44[index][0]) {
                    button->x = data_ov012_0220af44[index][0];
                }
            }
        }
    }
    button->unk_30 = 0;
}
