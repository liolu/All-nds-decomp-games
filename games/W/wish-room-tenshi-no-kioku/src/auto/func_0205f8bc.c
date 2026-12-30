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

void func_0204d418();
void func_0204d460();
void func_0204d914();
void func_020502a8(void *self, s16 side, s32 alpha);
void func_020502d8(void *self, s16 side, s32 alpha, s32 frames);
s32 func_020508f4(void *self, s16 side);
void func_020525ec(void *self, s16 side, f32 speed);
extern u8 data_020f4990[];
extern u8 data_020f4998[];
extern u8 data_020ffd7c[];

s32 func_0205f8bc(Clock *self) {
    switch (self->step) {
        case 0:
            func_020525ec(data_020ffd7c, 1 - self->side, 0.01f);
            func_0204d418(data_020ffd7c, 1 - self->side);
            func_020502a8(data_020ffd7c, 1 - self->side, -16);
            func_020502d8(data_020ffd7c, 1 - self->side, 0, 60);
            func_0204d914(data_020ffd7c, 1 - self->side, data_020f4990);
            self->step++;
            break;
        case 1:
            if (self->stopped != 0) {
                func_0204d914(data_020ffd7c, 1 - self->side, data_020f4998);
                self->wait = 220;
                self->step++;
            }
            break;
        case 2:
            self->wait--;
            if (self->wait <= 0) {
                func_020502d8(data_020ffd7c, 1 - self->side, -16, 60);
                self->step++;
            }
            break;
        case 3:
            if (func_020508f4(data_020ffd7c, 1 - self->side) != 0) {
                func_020525ec(data_020ffd7c, 1 - self->side, 0.05f);
                func_0204d460(data_020ffd7c, 1 - self->side);
                func_020502a8(data_020ffd7c, 1 - self->side, 0);
                self->wait = 0;
                return 1;
            }
            break;
    }
    return 0;
}
