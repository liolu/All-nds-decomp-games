#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchData;

typedef struct {
    u8 unk_00[8];
    TouchData data;
    u8 held;
    u8 pressed;
    s16 count;
    s16 lastX;
    s16 lastY;
    s16 unk_18;
    s16 limit;
} Touch;

void func_020ca754(TouchData *out, TouchData *raw);
s32 func_020caaf4(TouchData *raw);
void func_020cab4c(void);

static inline void Release(Touch *self) {
    self->held          = 0;
    self->data.touch    = 0;
    self->data.validity = 3;
}

void func_02009734(Touch *self) {
    TouchData raw;

    self->pressed = 0;
    func_020cab4c();
    if (func_020caaf4(&raw) != 0) {
        return;
    }
    self->data.x        = 0;
    self->data.y        = 0;
    self->data.touch    = 0;
    self->data.validity = 3;
    func_020ca754(&self->data, &raw);
    if (raw.validity == 0) {
        if (self->data.touch == 1) {
            if (self->held == 0) {
                self->pressed = 1;
            }
            self->count = 1;
            self->lastX = self->data.x;
            self->lastY = self->data.y;
            self->held  = 1;
        }
    } else if (self->count >= self->limit) {
        self->count = 0;
        Release(self);
    } else if (self->count >= 1) {
        if (self->held == 0) {
            self->pressed = 1;
        }
        self->count++;
        self->data.x        = self->lastX;
        self->data.y        = self->lastY;
        self->data.touch    = 1;
        self->data.validity = 0;
        self->held          = 1;
    } else {
        Release(self);
    }
}
