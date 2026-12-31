/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02032b88(s32 arg0, s32 arg1, s32 arg2);

typedef struct {
    u8 pad[0x38];
    s32 posX;
    s32 velX;
    s32 goalX;
    s32 layerX;
    s32 posY;
    s32 velY;
    s32 goalY;
    s32 layerY;
} Obj;

s32 func_020742ac(Obj *self) {
    s32 p;

    if (self->velX != 0) {
        if ((self->velX > 0 && (self->posX >> 16) >= self->goalX) || (self->velX < 0 && (self->posX >> 16) <= self->goalX)) {
            self->velX = 0;
            self->posX = self->goalX << 16;
            self->velX = 0;
        }
        self->posX += self->velX;
        p = self->posX >> 16;
        if (p > 16) {
            self->posX = 0x100000;
        } else if (p < -16) {
            self->posX = -16;
        }
        func_02032b88(0, self->layerX, self->posX >> 16);
    }
    if (self->velY != 0) {
        if ((self->velY > 0 && (self->posY >> 16) >= self->goalY) || (self->velY < 0 && (self->posY >> 16) <= self->goalY)) {
            self->velY = 0;
            self->posY = self->goalY << 16;
            self->velY = 0;
        }
        self->posY += self->velY;
        p = self->posY >> 16;
        if (p > 16) {
            self->posY = 0x100000;
        } else if (p < -16) {
            self->posY = -16;
        }
        func_02032b88(1, self->layerY, self->posY >> 16);
    }
    return 1;
}
