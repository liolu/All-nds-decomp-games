#include "m2c.h"

typedef struct Clock {
    u8 pad_0[0x14];
    s16 side;
    u8 pad_16[0x382];
    u8 stopped;
    u8 pad_399[7];
    s16 wait;
    s16 step;
} Clock;

void func_0204cf7c();
void func_0204cfc4();
void func_0204d494();
void func_0204fe28(void *self, s16 side, s32 alpha);
void func_0204fe58(void *self, s16 side, s32 alpha, s32 frames);
s32 func_02050474(void *self, s16 side);
void func_0205216c(void *self, s16 side, f32 speed);
extern u8 data_020f4c78[];
extern u8 data_020f4c80[];
extern u8 data_020ff87c[];

s32 func_0205f43c(Clock *self) {
    switch (self->step) {
        case 0:
            func_0205216c(data_020ff87c, 1 - self->side, 0.01f);
            func_0204cf7c(data_020ff87c, 1 - self->side);
            func_0204fe28(data_020ff87c, 1 - self->side, -16);
            func_0204fe58(data_020ff87c, 1 - self->side, 0, 60);
            func_0204d494(data_020ff87c, 1 - self->side, data_020f4c78);
            self->step++;
            break;
        case 1:
            if (self->stopped != 0) {
                func_0204d494(data_020ff87c, 1 - self->side, data_020f4c80);
                self->wait = 220;
                self->step++;
            }
            break;
        case 2:
            self->wait--;
            if (self->wait <= 0) {
                func_0204fe58(data_020ff87c, 1 - self->side, -16, 60);
                self->step++;
            }
            break;
        case 3:
            if (func_02050474(data_020ff87c, 1 - self->side) != 0) {
                func_0205216c(data_020ff87c, 1 - self->side, 0.05f);
                func_0204cfc4(data_020ff87c, 1 - self->side);
                func_0204fe28(data_020ff87c, 1 - self->side, 0);
                self->wait = 0;
                return 1;
            }
            break;
    }
    return 0;
}
