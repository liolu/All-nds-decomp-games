#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 targetX;
    s16 targetY;
    s16 timer;
    s16 drawX;
    s16 drawY;
    s16 visible;
    u8 sprite[0x10];
    s16 step;
    s16 kind;
    s16 kind2;
    u8 unk_26[0xE];
    u8 layer;
    u8 pressed;
    s32 owner;
    s16 minY;
    s16 minX;
    s16 maxY;
    s16 maxX;
} Cursor;

typedef struct {
    u8 x;
    u8 y;
} Point;

s32 func_020098e8();
void func_0209c934();
void func_020b55d4();
extern Point data_020e4db0[];
extern u8 data_02100d3a[];

s32 func_0209c998(Cursor *self) {
    s32 done = 0;

    if (func_020098e8(data_02100d3a) != 0) {
        self->step    = 0x13;
        self->visible = 1;
        func_0209c934(self, &self->x, &self->y);
        self->drawX   = self->x;
        self->drawY   = self->y;
        self->targetX = self->drawX;
        self->targetY = self->drawY;
        self->timer   = 0x3C;
        self->pressed = 1;
        done          = 1;
    } else {
        self->x     = data_020e4db0[self->step].x;
        self->y     = data_020e4db0[self->step].y;
        self->drawX = self->x;
        self->drawY = self->y;
        self->step++;
        if (self->step >= 0x13) {
            self->step    = 0x13;
            self->visible = 1;
            done          = 1;
        }
    }
    func_020b55d4(self->sprite, self->drawX, self->drawY);
    return done;
}
