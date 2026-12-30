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

void func_0204d878();
void func_0204d8c0();
void func_0204dd90();
void func_02050770(void *self, s16 side, s32 alpha);
void func_020507a0(void *self, s16 side, s32 alpha, s32 frames);
s32 func_02050dbc(void *self, s16 side);
void func_02052ab4(void *self, s16 side, f32 speed);
extern u8 data_020f4f30[];
extern u8 data_020f4f38[];
extern u8 data_020ffcc0[];

s32 func_0205fe7c(Clock *self) {
    switch (self->step) {
        case 0:
            func_02052ab4(data_020ffcc0, 1 - self->side, 0.01f);
            func_0204d878(data_020ffcc0, 1 - self->side);
            func_02050770(data_020ffcc0, 1 - self->side, -16);
            func_020507a0(data_020ffcc0, 1 - self->side, 0, 60);
            func_0204dd90(data_020ffcc0, 1 - self->side, data_020f4f30);
            self->step++;
            break;
        case 1:
            if (self->stopped != 0) {
                func_0204dd90(data_020ffcc0, 1 - self->side, data_020f4f38);
                self->wait = 220;
                self->step++;
            }
            break;
        case 2:
            self->wait--;
            if (self->wait <= 0) {
                func_020507a0(data_020ffcc0, 1 - self->side, -16, 60);
                self->step++;
            }
            break;
        case 3:
            if (func_02050dbc(data_020ffcc0, 1 - self->side) != 0) {
                func_02052ab4(data_020ffcc0, 1 - self->side, 0.05f);
                func_0204d8c0(data_020ffcc0, 1 - self->side);
                func_02050770(data_020ffcc0, 1 - self->side, 0);
                self->wait = 0;
                return 1;
            }
            break;
    }
    return 0;
}
