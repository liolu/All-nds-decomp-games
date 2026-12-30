#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x29C];
    u8 touching;
    u8 dragged;
    u8 pad_2AA[2];
    u8 visited[12];
    Vec2f points[11];
    s32 selected;
    u8 pad_314[4];
    s32 state;
    s32 step;
    u8 pad_320[0x24];
    s32 scrollX;
    s32 scrollY;
    u8 pad_34C[0x110];
    f32 x[11];
    f32 y[11];
    f32 depth[11];
    Vec3f pos;
    u8 pad_4EC[0x1EE];
    s16 slots[11];
} Self;

typedef struct {
    s32 timer;
    f32 startY;
    f32 returnY;
    f32 speed;
    s32 triangleCount;
    s32 state;
    s32 placed;
} Config;

s32 func_0200983c(void *);
s32 func_020097c4(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_020265b8(void *, s32);
void func_0202657c(void *, s32);
void func_02026c78(void *, s32);
void func_02026cbc(void *, s32);
void func_02026d00(void *, s32);
void func_02026f48(void *, s32);
void func_02065278(Self *);
s32 func_020819a0(void *, s32);
s32 func_ov013_021fd264(Self *);
f32 func_ov013_021fd478(Self *, s16);
f32 func_ov013_021fd4bc(Self *, s16);
f32 func_ov013_021fd4ec(Self *, f32);
void func_ov013_021fe16c(Self *);
s32 func_ov013_021fe1f8(Self *, f32, f32, s32);
void func_ov013_021fe300(Self *);
s32 func_ov013_02200598(Self *, s32, f32, f32);
s32 func_ov013_02200acc(Self *, f32, f32);
s32 func_ov013_022015c4(Self *, f32 *, f32 *);
void func_ov013_022018b0(Self *);
extern u8 data_020fdd5a[];
extern u8 data_0210bc88[];
extern Config data_ov013_02201f80;

s32 func_ov013_02200f2c(Self *self) {
    s32 result = 0;
    s32 i;
    s32 selected;
    s32 done;

    if (self->step > 0 && self->step < 8) {
        result = func_ov013_021fd264(self);
    }
    switch (self->step) {
        case 0:
            func_02026cbc(self->ctx, 60);
            func_0202657c(self->ctx, -1);
            func_ov013_02200598(self, 0, self->x[self->selected], self->y[self->selected]);
            data_ov013_02201f80.triangleCount = 2;
            self->scrollX                     = 0;
            self->scrollY                     = 0;
            data_ov013_02201f80.timer         = 60;
            data_ov013_02201f80.placed        = 0;
            func_ov013_022018b0(self);
            for (i = 0; i < 11; i++) {
                self->x[self->slots[i]]     = self->points[i].x;
                self->y[self->slots[i]]     = self->points[i].y - func_ov013_021fd4ec(self, 120.0f);
                self->depth[self->slots[i]] = 1.011f;
            }
            data_ov013_02201f80.state = 0;
            data_ov013_02201f80.speed = func_ov013_021fd4ec(self, 138.0f);
            self->touching            = 0;
            self->dragged             = 0;
            self->step++;
            break;
        case 1:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->step++;
            }
            break;
        case 2:
            func_ov013_021fe300(self);
            selected = self->selected;
            if (func_0200983c(data_020fdd5a) != 0) {
                s16 tx = func_02009908(data_020fdd5a);
                s16 ty = func_02009948(data_020fdd5a);
                f32 x  = (f32) self->scrollX / 4096.0f + func_ov013_021fd478(self, tx);
                f32 y  = (f32) self->scrollY / 4096.0f + func_ov013_021fd4bc(self, ty);

                self->selected = func_ov013_021fe1f8(self, x, y, 1);
                if (selected != self->selected) {
                    func_ov013_021fe16c(self);
                }
                func_ov013_02200598(self, 0, self->x[self->selected], self->y[self->selected]);
                if (func_ov013_02200acc(self, x, y) != 0) {
                    self->touching = 1;
                    if (self->visited[self->selected] == 0) {
                        self->step = 3;
                    }
                }
            } else if (self->touching != 0 && func_020097c4(data_020fdd5a) != 0) {
                s16 tx = func_02009908(data_020fdd5a);
                s16 ty = func_02009948(data_020fdd5a);
                f32 x  = (f32) self->scrollX / 4096.0f + func_ov013_021fd478(self, tx);
                f32 y  = (f32) self->scrollY / 4096.0f + func_ov013_021fd4bc(self, ty);

                func_ov013_02200598(self, 0, self->x[self->selected], self->y[self->selected]);
                if (self->dragged == 0) {
                    self->dragged = 1;
                }
                self->x[self->selected] += 0.25f * (x - self->x[self->selected]);
                self->y[self->selected] += 0.25f * (y - self->y[self->selected]);
            } else {
                if (self->dragged != 0) {
                    data_ov013_02201f80.triangleCount = 4;
                    self->step++;
                }
                self->touching = 0;
            }
            break;
        case 3:
            done = func_ov013_022015c4(self, &self->x[self->selected], &self->y[self->selected]);
            if (done == 0) {
                break;
            }
            if (done == 2) {
                s16 tx;
                s16 ty;
                f32 x;
                f32 y;

                self->depth[self->selected] = 1.001f;
                data_ov013_02201f80.placed++;
                func_02026f48(self->ctx, 1);
                tx = func_02009908(data_020fdd5a);
                ty = func_02009948(data_020fdd5a);
                x  = (f32) self->scrollX / 4096.0f + func_ov013_021fd478(self, tx);
                y  = (f32) self->scrollY / 4096.0f + func_ov013_021fd4bc(self, ty);
                if (func_ov013_02200acc(self, x, y) == 0) {
                    break;
                }
            }
            if (done == 1 && data_ov013_02201f80.placed == 11) {
                func_02026c78(self->ctx, 60);
                func_020265b8(self->ctx, -1);
                func_02026f48(self->ctx, 0);
                data_ov013_02201f80.timer = 0;
                self->step                = 4;
            } else {
                data_ov013_02201f80.triangleCount = 2;
                self->dragged                     = 0;
                self->step--;
            }
            break;
        case 4:
            if (--data_ov013_02201f80.timer < 0) {
                data_ov013_02201f80.timer = 120;
                func_02065278(self);
                self->step++;
            }
            break;
        case 5:
            if (--data_ov013_02201f80.timer < 0) {
                func_02026d00(self->ctx, 60);
                self->step++;
            }
            break;
        case 6:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->step = 8;
            }
            break;
        case 8:
            self->step  = 0;
            self->state = 8;
            break;
    }
    self->pos.x = self->x[10];
    self->pos.y = self->y[10];
    self->pos.z = self->depth[10];
    return result;
}
