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

typedef enum {
    SCREEN_ORIGIN = 0
} Edge;
void func_020b4bec();
void func_0209cc30();
void func_020b4d84();

void func_0209c78c(Cursor *self, u8 layer) {
    func_020b4bec(self->sprite);
    {
        Edge origin = SCREEN_ORIGIN;
        self->minX  = origin;
        self->maxX  = 0xC0;
        self->minY  = origin;
        self->maxY  = 0x100;
        func_0209cc30(self, 1);
        self->kind  = 1;
        self->kind2 = 1;
    }
    self->timer = 0;
    self->drawX = 300;
    self->drawY = 300;
    func_020b4d84(self->sprite, self->drawX, self->drawY);
    self->targetX = -1;
    self->targetY = -1;
    self->layer   = layer;
}
