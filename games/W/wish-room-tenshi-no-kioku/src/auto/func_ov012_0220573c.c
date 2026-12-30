#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[3];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 unk_24[2];
    s32 count;
    u8 unk_30;
    u8 done;
} Button;

typedef struct {
    Vec3 points[6];
} Shape;

typedef struct {
    u8 pad_000[0x2A8];
    s16 state;
    s16 step;
    u8 pad_2AC[0x40];
    s16 level;
    u8 pad_2EE[0x31E];
    Vec3 fan[10];
    u8 pad_684[0x17C];
    Button cursor;
    u8 pad_834[0x2D8];
    Shape shapes[6];
    u8 pad_CBC[0x178];
    Button panel;
    Button base;
    Button buttons[5];
    f32 angle;
} Self;

void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bef0c(Mtx44 *);
s32 func_020097d8(void *, const void *);
void func_ov012_02201bfc(Self *self, s32 file, s32 image, Vec3 *points, Button button, Mtx44 *view);
void func_ov012_022023f4(Self *self, s32 file, s32 image, Vec3 *points, Button button, Mtx44 *view);
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_ov012_022080d4;
extern M2C_UNK data_ov012_02208114;
extern M2C_UNK data_ov012_02208124;

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

void func_ov012_0220573c(Self *self, Mtx44 *view) {
    Mtx44 rotation;
    void *area;
    s32 cosine;
    s32 sine;

    func_020bcb7c(&rotation);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * self->angle) > 0.0f
                        ? (f32) func_020d5bd0(0.0f - 3.1415927f * self->angle) * 4096.0f + 0.5f
                        : (f32) func_020d5bd0(0.0f - 3.1415927f * self->angle) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * self->angle) > 0.0f
                        ? (f32) func_020d6228(0.0f - 3.1415927f * self->angle) * 4096.0f + 0.5f
                        : (f32) func_020d6228(0.0f - 3.1415927f * self->angle) * 4096.0f - 0.5f);
    func_020bcc10(&rotation, sine, cosine);
    PushMtx();
    func_020bef0c(&rotation);
    switch (self->level) {
        case 3:
            area = &data_ov012_02208114;
            break;
        case 4:
            area = &data_ov012_02208124;
            break;
        default:
            area = &data_ov012_022080d4;
            break;
    }
    if (func_020097d8(&data_020fdd5a, area) != 0 && self->step == 1 && self->state == 3) {
        func_ov012_022023f4(self, 1, 0, self->fan, self->cursor, view);
    }
    if (area == &data_ov012_022080d4) {
        func_ov012_02201bfc(self, 6, 11, self->shapes[1].points, self->base, view);
    }
    func_ov012_02201bfc(self, 6, 12, self->shapes[2].points, self->buttons[0], view);
    func_ov012_02201bfc(self, 6, 13, self->shapes[3].points, self->buttons[1], view);
    func_ov012_02201bfc(self, 6, 14, self->shapes[4].points, self->buttons[2], view);
    if (self->level == 3 || self->level == 4) {
        func_ov012_02201bfc(self, 6, 13, self->shapes[5].points, self->buttons[3], view);
    }
    PopMtx(1);
    func_ov012_02201bfc(self, 6, 9, self->shapes[0].points, self->panel, view);
}
