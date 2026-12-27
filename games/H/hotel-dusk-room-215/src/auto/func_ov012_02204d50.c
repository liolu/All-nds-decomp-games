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

f32 func_ov012_02203e9c(Self *self, s32);
f32 func_ov012_02203ec0(Self *self, s32);
s32 func_ov012_02203ee8(Self *self, s32, Vec3 *points);
s32 func_ov012_02203f74(Self *self, s32, Vec3 *points);
s32 func_ov012_02204214(Self *self, s32, Vec3 *points, s32);
void func_ov012_022045bc(Self *self, s32);
void func_ov012_02204850(Self *self, s32);
s32 func_ov012_02207874(Self *self);
s32 func_ov012_021fdb3c(Self *self);
void func_02088f64();
void func_02088fac();
void func_02088fc4();
void func_02089134(void *, f32, f32, f32, f32, f32, f32);
u64 func_020c2e14(void);
s32 func_020097dc(void *);
s32 func_020097f0(void *, void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060();
void func_0200a2f0();
void func_0200a3f0();
s32 func_0200a574();
void func_0200afd0(void *, Sound);
void func_02026b98();
void func_02026e68();
void func_020264d8();
void func_02064dc4();
void func_02064de0();
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_ov012_02208054;
extern Sound data_ov012_02208128;

void func_ov012_02204d50(Self *self) {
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

    x = func_ov012_02203e9c(self, func_02009920(&data_020fd85a));
    y = func_ov012_02203ec0(self, func_02009960(&data_020fd85a));
    switch (self->step) {
        case 0:
            func_02088f64(self->camera, 0, 0, 0);
            func_02088fac(self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(self->camera, 1);
            func_02089134(self->camera, -1.3350785f, -1.0f, 1.3350785f, 1.0f, 0.1f, 60.0f);
            self->step = 1;
            return;
        case 1:
            if (self->startTime != 0 && self->level == 3) {
                if ((func_020c2e14() - self->startTime) * 64 / 33514000 >= 4) {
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
                func_ov012_02204850(self, i);
            }
            if (self->dragging == 0) {
                if (func_020097f0(&data_020fd85a, &data_ov012_02208054) != 0) {
                    self->dragging = 1;
                    self->cursor.x = (s32) (x > 0.0f ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f);
                    self->cursor.y = (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f);
                    hit            = 0;
                    for (i = 0; i < self->buttonCount; i++) {
                        func_ov012_02203ee8(self, i, points);
                        if (func_ov012_02203f74(self, i, points) != 0) {
                            hit = 1;
                            func_02026e68(self->unk_00C, 1);
                            if (func_ov012_02204214(self, i, points, 9) != 0) {
                                func_ov012_022045bc(self, i);
                            }
                        }
                    }
                    if (hit != 0) {
                        self->dragging = 0;
                        func_0200a2f0(&data_020fdc60, 0, 1, 0x21);
                    }
                }
            } else if (func_020097dc(&data_020fd85a) != 0) {
                if (0.0f == x && 0.0f == y) {
                    return;
                }
                if (func_0200a574(&data_020fdc60, 0, 0x21) == 0) {
                    func_0200a060(&data_020fdc60, 0, 0x21);
                }
                if (func_ov012_02207874(self) != 0) {
                    func_0200a3f0(&data_020fdc60, 0, 0x7F, 1, 0x21);
                } else {
                    func_0200a3f0(&data_020fdc60, 0, 0, 1, 0x21);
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
                    func_ov012_02203ee8(self, i, pointsX);
                    if (func_ov012_02203f74(self, i, pointsX) != 0) {
                        hitX = 1;
                        if (func_ov012_02204214(self, i, pointsX, 9) != 0) {
                            func_ov012_022045bc(self, i);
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
                    func_ov012_02203ee8(self, i, pointsY);
                    if (func_ov012_02203f74(self, i, pointsY) != 0) {
                        hitY = 1;
                        if (func_ov012_02204214(self, i, pointsY, 9) != 0) {
                            func_ov012_022045bc(self, i);
                        }
                    }
                }
                if (hitY != 0) {
                    self->cursor.y = old.y;
                }
            } else {
                self->dragging = 0;
                func_0200a2f0(&data_020fdc60, 0, 1, 0x21);
            }
            if (func_ov012_021fdb3c(self) == 0) {
                return;
            }
            if (self->level == 1) {
                func_0200a060(&data_020fdc60, 1, 0x21);
            } else if (self->level == 3) {
                func_0200a060(&data_020fdc60, 3, 0x12);
            } else if (self->level == 4) {
                func_0200a060(&data_020fdc60, 3, 0x13);
            }
            func_0200afd0(&data_020fd82c, data_ov012_02208128);
            func_02026b98(self->unk_00C, 0x3C);
            func_02026e68(self->unk_00C, 0);
            func_020264d8(self->unk_00C, -1);
            func_0200a2f0(&data_020fdc60, 0, 1, 0x21);
            self->step = 2;
            return;
        case 2:
            self->timer++;
            if (self->timer <= 0) {
                return;
            }
            self->timer = 0;
            if (self->level == 1 || self->level == 3 || self->level == 4) {
                func_02064dc4(self);
            } else {
                func_02064de0(self);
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
                func_0200a060(&data_020fdc60, 1, 0x21);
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
