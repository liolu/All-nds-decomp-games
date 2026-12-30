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

f32 func_ov012_02203f1c(Self *self, s32);
f32 func_ov012_02203f40(Self *self, s32);
s32 func_ov012_02203f68(Self *self, s32, Vec3 *points);
s32 func_ov012_02203ff4(Self *self, s32, Vec3 *points);
s32 func_ov012_02204294(Self *self, s32, Vec3 *points, s32);
void func_ov012_0220463c(Self *self, s32);
void func_ov012_022048d0(Self *self, s32);
s32 func_ov012_022078f4(Self *self);
s32 func_ov012_021fdbbc(Self *self);
void func_020893b4();
void func_020893fc();
void func_02089414();
void func_02089584(void *, f32, f32, f32, f32, f32, f32);
u64 func_020c3100(void);
s32 func_020097c4(void *);
s32 func_020097d8(void *, void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048();
void func_0200a30c();
void func_0200a40c();
s32 func_0200a590();
void func_0200afec(void *, Sound);
void func_02026c78();
void func_02026f48();
void func_020265b8();
void func_02065278();
void func_02065294();
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_ov012_022080d4;
extern Sound data_ov012_022081a8;

void func_ov012_02204dd0(Self *self) {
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

    x = func_ov012_02203f1c(self, func_02009908(&data_020fdd5a));
    y = func_ov012_02203f40(self, func_02009948(&data_020fdd5a));
    switch (self->step) {
        case 0:
            func_020893b4(self->camera, 0, 0, 0);
            func_020893fc(self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(self->camera, 1);
            func_02089584(self->camera, -1.3350785f, -1.0f, 1.3350785f, 1.0f, 0.1f, 60.0f);
            self->step = 1;
            return;
        case 1:
            if (self->startTime != 0 && self->level == 3) {
                if ((func_020c3100() - self->startTime) * 64 / 33514000 >= 4) {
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
                func_ov012_022048d0(self, i);
            }
            if (self->dragging == 0) {
                if (func_020097d8(&data_020fdd5a, &data_ov012_022080d4) != 0) {
                    self->dragging = 1;
                    self->cursor.x = (s32) (x > 0.0f ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f);
                    self->cursor.y = (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f);
                    hit            = 0;
                    for (i = 0; i < self->buttonCount; i++) {
                        func_ov012_02203f68(self, i, points);
                        if (func_ov012_02203ff4(self, i, points) != 0) {
                            hit = 1;
                            func_02026f48(self->unk_00C, 1);
                            if (func_ov012_02204294(self, i, points, 9) != 0) {
                                func_ov012_0220463c(self, i);
                            }
                        }
                    }
                    if (hit != 0) {
                        self->dragging = 0;
                        func_0200a30c(&data_020fe160, 0, 1, 0x21);
                    }
                }
            } else if (func_020097c4(&data_020fdd5a) != 0) {
                if (0.0f == x && 0.0f == y) {
                    return;
                }
                if (func_0200a590(&data_020fe160, 0, 0x21) == 0) {
                    func_0200a048(&data_020fe160, 0, 0x21);
                }
                if (func_ov012_022078f4(self) != 0) {
                    func_0200a40c(&data_020fe160, 0, 0x7F, 1, 0x21);
                } else {
                    func_0200a40c(&data_020fe160, 0, 0, 1, 0x21);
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
                    func_ov012_02203f68(self, i, pointsX);
                    if (func_ov012_02203ff4(self, i, pointsX) != 0) {
                        hitX = 1;
                        if (func_ov012_02204294(self, i, pointsX, 9) != 0) {
                            func_ov012_0220463c(self, i);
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
                    func_ov012_02203f68(self, i, pointsY);
                    if (func_ov012_02203ff4(self, i, pointsY) != 0) {
                        hitY = 1;
                        if (func_ov012_02204294(self, i, pointsY, 9) != 0) {
                            func_ov012_0220463c(self, i);
                        }
                    }
                }
                if (hitY != 0) {
                    self->cursor.y = old.y;
                }
            } else {
                self->dragging = 0;
                func_0200a30c(&data_020fe160, 0, 1, 0x21);
            }
            if (func_ov012_021fdbbc(self) == 0) {
                return;
            }
            if (self->level == 1) {
                func_0200a048(&data_020fe160, 1, 0x21);
            } else if (self->level == 3) {
                func_0200a048(&data_020fe160, 3, 0x12);
            } else if (self->level == 4) {
                func_0200a048(&data_020fe160, 3, 0x13);
            }
            func_0200afec(&data_020fdd18, data_ov012_022081a8);
            func_02026c78(self->unk_00C, 0x3C);
            func_02026f48(self->unk_00C, 0);
            func_020265b8(self->unk_00C, -1);
            func_0200a30c(&data_020fe160, 0, 1, 0x21);
            self->step = 2;
            return;
        case 2:
            self->timer++;
            if (self->timer <= 0) {
                return;
            }
            self->timer = 0;
            if (self->level == 1 || self->level == 3 || self->level == 4) {
                func_02065278(self);
            } else {
                func_02065294(self);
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
                func_0200a048(&data_020fe160, 1, 0x21);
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
