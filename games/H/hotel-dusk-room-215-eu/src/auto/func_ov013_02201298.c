#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    u8 pad_000[0x2B8];
    Vec2f points[11];
    s32 selected;
    s16 target;
    u8 pad_316[0x3C4];
    s16 slots[11];
    Random random;
    u8 dragging;
} Self;

typedef struct {
    s32 unk_00;
    f32 startY;
    f32 returnY;
    f32 speed;
    s32 unk_10;
    s32 state;
} Config;

extern Config data_ov013_02205460;
extern M2C_UNK data_02101140;
void func_0200a0f4();
void func_02065a08();
f32 func_ov013_022009b4(Self *self, f32);
s32 func_ov013_022041c8(Self *self, f32 x, f32 y, s32 kind);
void func_ov013_02203a60(Self *self, s32, f32, f32);

static inline u16 Random_Next(Random *r, u16 max) {
    r->seed = r->mul * r->seed + r->add;
    return ((r->seed >> 16) * max) >> 16;
}

s32 func_ov013_02201298(Self *self, f32 *x, f32 *y) {
    s32 result = 0;
    s32 target;

    self->dragging = 1;
    switch (data_ov013_02205460.state) {
        case 0:
            data_ov013_02205460.startY = *y;
            func_ov013_02203a60(self, 1, 0.0f, 0.0f);
            data_ov013_02205460.state++;
            break;
        case 1:
            self->target = func_ov013_022041c8(self, *x, *y, self->selected);
            if (self->target != -1) {
                self->slots[self->target] = self->selected;
                if (self->target == 10) {
                    func_02065a08(self, 1, 0x15);
                } else {
                    func_02065a08(self, 1, 0x12);
                }
                data_ov013_02205460.state++;
            } else {
                data_ov013_02205460.returnY = 192.0f + (f32) Random_Next(&self->random, 0x20);
                data_ov013_02205460.state   = 4;
            }
            break;
        case 2:
            *y += func_ov013_022009b4(self, 127.0f);
            target = self->target;
            if (*x < self->points[target].x - func_ov013_022009b4(self, 127.0f)) {
                *x += func_ov013_022009b4(self, 127.0f);
            } else if (*x > self->points[target].x + func_ov013_022009b4(self, 127.0f)) {
                *x -= func_ov013_022009b4(self, 127.0f);
            } else {
                *x = self->points[target].x;
            }
            target = self->target;
            if (*y > self->points[target].y + func_ov013_022009b4(self, 123.0f) && *x == self->points[target].x) {
                data_ov013_02205460.state++;
            }
            break;
        case 3:
            *y += func_ov013_022009b4(self, 129.0f);
            if (*y < self->points[self->target].y - func_ov013_022009b4(self, 120.0f)) {
                data_ov013_02205460.state = 0;
                self->dragging            = 0;
                result                    = 2;
                func_0200a0f4(&data_02101140, 0, 0x29);
            }
            break;
        case 4:
            *y += data_ov013_02205460.speed;
            if (*y < func_ov013_022009b4(self, data_ov013_02205460.returnY)) {
                *y                        = func_ov013_022009b4(self, data_ov013_02205460.returnY);
                data_ov013_02205460.state = 0;
                self->dragging            = 0;
                result                    = 1;
            }
            break;
    }
    return result;
}
