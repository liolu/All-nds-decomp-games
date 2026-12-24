/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4C];
    int pos;
    u8 unk_50[0x14];
    int target;
    int speed;
    int maxSpeed;
    int accel;
    int step;
    u8 unk_78[0x14];
    int state;
    u8 unk_90[0xE];
    u8 unk_9E;
} Mover;

extern u16 data_020b8258;

void func_ov005_020c0f80(Mover *self) {
    int brake;
    int distance;
    int i;
    int negative;
    int speed;
    int frames;

    if (self->unk_9E != 0) {
        self->state = 0;
        return;
    }
    if (self->state == 0) {
        return;
    }
    if (self->state == 1) {
        self->speed = 0;
        self->state = 2;
    }
    frames = data_020b8258;
    for (i = 0;; i++) {
        speed    = self->target;
        distance = speed - self->pos;
        if (distance >= 0) {
            negative = 0;
        } else {
            distance = -distance;
            negative = 1;
        }
        if (distance < 0x10) {
            self->pos   = self->target;
            self->state = 0;
            return;
        }
        if (i == frames) {
            return;
        }
        brake = 0;
        do {
            brake += self->step;
            distance -= brake;
        } while (distance > 0);
        brake -= self->step;
        speed = self->speed;
        if (speed < brake) {
            speed += self->accel;
            if (speed > self->maxSpeed) {
                speed = self->maxSpeed;
            }
        } else if (speed > brake) {
            speed -= self->step;
            if (speed < 0x10) {
                speed = 0x10;
            }
        }
        self->speed = speed;
        if (negative) {
            speed = -speed;
        }
        self->pos += speed;
    }
}
