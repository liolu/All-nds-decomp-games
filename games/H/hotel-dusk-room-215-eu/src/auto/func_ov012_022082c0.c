#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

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
    s32 unk_00[15];
} Sound;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 state;
    s16 step;
    s16 result;
    s16 timer;
    u8 pad_2B0[0x3C];
    s16 level;
    u8 pad_2EE[2];
    u8 dragging;
    u8 pad_2F1[0x39B];
    u64 startTime;
    u8 pad_694[0x16C];
    Vec3 cursor;
    u8 pad_80C[0x17C];
    u8 camera[0x4A8];
    s16 buttonCount;
    u8 pad_E32[0x6A];
    Button buttons[5];
    f32 angle;
} Self;

f32 func_ov012_0220740c(Self *self, s32);
f32 func_ov012_02207430(Self *self, s32);
s32 func_ov012_02207458(Self *self, s32, Vec3 *points);
s32 func_ov012_022074e4(Self *self, s32, Vec3 *points);
s32 func_ov012_02207784(Self *self, s32, Vec3 *points, s32);
void func_ov012_02207b2c(Self *self, s32);
void func_ov012_02207dc0(Self *self, s32);
s32 func_ov012_0220ade4(Self *self);
s32 func_ov012_022010ac(Self *self);
void func_0208a778();
void func_0208a7c0();
void func_0208a7d8();
void func_0208a948(void *, f32, f32, f32, f32, f32, f32);
u64 func_020c4f40(void);
s32 func_02009870(void *);
s32 func_02009884(void *, void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4();
void func_0200a3b8();
void func_0200a4b8();
s32 func_0200a63c();
void func_0200b098(void *, Sound);
void func_02027c34();
void func_02027f04();
void func_02027530();
void func_02065cb4();
void func_02065cd0();
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02101140;
extern M2C_UNK data_ov012_0220b5d4;
extern Sound data_ov012_0220b6a8;

void func_ov012_022082c0(Self *self) {
    Vec3 points[10];
    Vec3 pointsX[10];
    Vec3 pointsY[10];
    Vec3 old;
    f32 x;
    f32 y;
    s32 hit;
    s32 i;
    s32 hitX;
    s32 hitY;
    s16 j;
    s32 limit;

    x = func_ov012_0220740c(self, func_020099b4(&data_02100d3a));
    y = func_ov012_02207430(self, func_020099f4(&data_02100d3a));
    switch (self->step) {
        case 0:
            func_0208a778(self->camera, 0, 0, 0);
            func_0208a7c0(self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(self->camera, 1);
            func_0208a948(self->camera, -1.3350785f, -1.0f, 1.3350785f, 1.0f, 0.1f, 60.0f);
            self->step = 1;
            return;
        case 1:
            if (self->startTime != 0 && self->level == 3) {
                if ((func_020c4f40() - self->startTime) * 64 / 33514000 >= 4) {
                    for (j = 0; j < self->buttonCount; j++) {
                        Button *button = &self->buttons[j];

                        if (button->done != 0) {
                            button->done   = 0;
                            button->unk_30 = 0;
                        }
                    }
                    self->startTime = 0;
                }
            }
            for (i = 0; i < self->buttonCount; i++) {
                func_ov012_02207dc0(self, i);
            }
            if (self->dragging == 0) {
                if (func_02009884(&data_02100d3a, &data_ov012_0220b5d4) != 0) {
                    self->dragging = 1;
                    self->cursor.x = (s32) (x > 0.0f ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f);
                    self->cursor.y = (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f);
                    hit            = 0;
                    for (i = 0; i < self->buttonCount; i++) {
                        func_ov012_02207458(self, i, points);
                        if (func_ov012_022074e4(self, i, points) != 0) {
                            hit = 1;
                            func_02027f04(self->unk_00C, 1);
                            if (func_ov012_02207784(self, i, points, 9) != 0) {
                                func_ov012_02207b2c(self, i);
                            }
                        }
                    }
                    if (hit != 0) {
                        self->dragging = 0;
                        func_0200a3b8(&data_02101140, 0, 1, 0x21);
                    }
                }
            } else if (func_02009870(&data_02100d3a) != 0) {
                if (0.0f == x && 0.0f == y) {
                    return;
                }
                if (func_0200a63c(&data_02101140, 0, 0x21) == 0) {
                    func_0200a0f4(&data_02101140, 0, 0x21);
                }
                if (func_ov012_0220ade4(self) != 0) {
                    func_0200a4b8(&data_02101140, 0, 0x7F, 1, 0x21);
                } else {
                    func_0200a4b8(&data_02101140, 0, 0, 1, 0x21);
                }
                old = self->cursor;
                if (self->cursor.x > (s32) (x > 0.0f ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f)) {
                    self->cursor.x -= 122.88f;
                }
                if (self->cursor.x < (s32) (x > 0.0f ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f)) {
                    self->cursor.x += 122.88f;
                }
                hitX = 0;
                for (i = 0; i < self->buttonCount; i++) {
                    func_ov012_02207458(self, i, pointsX);
                    if (func_ov012_022074e4(self, i, pointsX) != 0) {
                        hitX = 1;
                        if (func_ov012_02207784(self, i, pointsX, 9) != 0) {
                            func_ov012_02207b2c(self, i);
                        }
                    }
                }
                if (hitX != 0) {
                    self->cursor.x = old.x;
                }
                if (self->cursor.y > (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f)) {
                    self->cursor.y -= 122.88f;
                }
                if (self->cursor.y < (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f)) {
                    self->cursor.y += 122.88f;
                }
                hitY = 0;
                for (i = 0; i < self->buttonCount; i++) {
                    func_ov012_02207458(self, i, pointsY);
                    if (func_ov012_022074e4(self, i, pointsY) != 0) {
                        hitY = 1;
                        if (func_ov012_02207784(self, i, pointsY, 9) != 0) {
                            func_ov012_02207b2c(self, i);
                        }
                    }
                }
                if (hitY != 0) {
                    self->cursor.y = old.y;
                }
            } else {
                self->dragging = 0;
                func_0200a3b8(&data_02101140, 0, 1, 0x21);
            }
            if (func_ov012_022010ac(self) == 0) {
                return;
            }
            if (self->level == 1) {
                func_0200a0f4(&data_02101140, 1, 0x21);
            } else if (self->level == 3) {
                func_0200a0f4(&data_02101140, 3, 0x12);
            } else if (self->level == 4) {
                func_0200a0f4(&data_02101140, 3, 0x13);
            }
            func_0200b098(&data_02100d0c, data_ov012_0220b6a8);
            func_02027c34(self->unk_00C, 0x3C);
            func_02027f04(self->unk_00C, 0);
            func_02027530(self->unk_00C, -1);
            func_0200a3b8(&data_02101140, 0, 1, 0x21);
            self->step = 2;
            return;
        case 2:
            self->timer++;
            if (self->timer <= 0) {
                return;
            }
            self->timer = 0;
            if (self->level == 1 || self->level == 3 || self->level == 4) {
                func_02065cb4(self);
            } else {
                func_02065cd0(self);
            }
            self->step = 3;
            return;
        case 3:
            self->timer++;
            if (self->level == 1 || self->level == 3 || self->level == 4) {
                limit = 0xBE;
            } else {
                limit = 0x78;
            }
            if (self->timer <= limit) {
                return;
            }
            self->timer = 0;
            if (self->level == 1) {
                self->result = 4;
            } else {
                self->result = -1;
            }
            if (self->level == 1) {
                func_0200a0f4(&data_02101140, 1, 0x21);
                self->step = 4;
                return;
            }
            self->state = 7;
            self->step  = 0;
            return;
        case 4:
            self->angle += 0.2f * (0.5f - self->angle);
            self->timer++;
            if (self->angle > 0.5f || self->timer > 0x32) {
                self->timer = 0;
                self->state = 7;
                self->step  = 0;
            }
            break;
    }
}
