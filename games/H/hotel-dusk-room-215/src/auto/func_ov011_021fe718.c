#include "m2c.h"

typedef struct {
    u8 pad_000[0x2F4];
    f32 speed;
    u8 pad_2F8[0x208];
    s32 position;
    u8 pad_504[0x4AA];
    s16 frame;
    u8 pad_9B0[0x17C];
    f32 time;
} Self;

void func_02064b18();
s32 func_ov011_021fea90(Self *self);

s32 func_ov011_021fe718(Self *self) {
    self->time += 1.0f;
    if (0.0f <= self->time && self->time <= 30.0f) {
    } else if (30.0f < self->time && self->time <= 60.0f) {
        self->speed -= 0.001f;
        self->position += (s32) (self->speed > 0.0f ? 0.5f + 4096.0f * self->speed : 4096.0f * self->speed - 0.5f);
    } else if (60.0f < self->time && self->time <= 120.0f) {
        self->speed += 0.001f;
        self->position += (s32) (self->speed > 0.0f ? 0.5f + 4096.0f * self->speed : 4096.0f * self->speed - 0.5f);
    } else if (120.0f < self->time && self->time <= 180.0f) {
        if (130.0f == self->time) {
            func_02064b18(self, 4, 0x1A);
        }
        if (self->frame == 5) {
            if (func_ov011_021fea90(self) != 0) {
                self->speed += 0.002f;
                if (self->time > 160.0f) {
                    func_02064b18(self, 4, 8);
                    self->time  = 0.0f;
                    self->speed = 0.0f;
                    return 1;
                }
            } else {
                self->speed -= 0.001f;
            }
            self->position += (s32) (self->speed > 0.0f ? 0.5f + 4096.0f * self->speed : 4096.0f * self->speed - 0.5f);
        } else {
            self->speed -= 0.001f;
            self->position += (s32) (self->speed > 0.0f ? 0.5f + 4096.0f * self->speed : 4096.0f * self->speed - 0.5f);
        }
    } else {
        self->speed = 0.0f;
        self->time  = 0.0f;
        return 1;
    }
    return 0;
}
