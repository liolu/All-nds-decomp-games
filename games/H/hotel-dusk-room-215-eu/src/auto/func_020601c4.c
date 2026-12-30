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

void func_0204dbe4();
void func_0204dc2c();
void func_0204e0fc();
void func_02050ad4(void *self, s16 side, s32 alpha);
void func_02050b04(void *self, s16 side, s32 alpha, s32 frames);
s32 func_02051120(void *self, s16 side);
void func_02052e18(void *self, s16 side, f32 speed);
extern u8 data_020f73b4[];
extern u8 data_020f73bc[];
extern u8 data_02102d5c[];

s32 func_020601c4(Clock *self) {
    switch (self->step) {
        case 0:
            func_02052e18(data_02102d5c, 1 - self->side, 0.01f);
            func_0204dbe4(data_02102d5c, 1 - self->side);
            func_02050ad4(data_02102d5c, 1 - self->side, -16);
            func_02050b04(data_02102d5c, 1 - self->side, 0, 60);
            func_0204e0fc(data_02102d5c, 1 - self->side, data_020f73b4);
            self->step++;
            break;
        case 1:
            if (self->stopped != 0) {
                func_0204e0fc(data_02102d5c, 1 - self->side, data_020f73bc);
                self->wait = 220;
                self->step++;
            }
            break;
        case 2:
            self->wait--;
            if (self->wait <= 0) {
                func_02050b04(data_02102d5c, 1 - self->side, -16, 60);
                self->step++;
            }
            break;
        case 3:
            if (func_02051120(data_02102d5c, 1 - self->side) != 0) {
                func_02052e18(data_02102d5c, 1 - self->side, 0.05f);
                func_0204dc2c(data_02102d5c, 1 - self->side);
                func_02050ad4(data_02102d5c, 1 - self->side, 0);
                self->wait = 0;
                return 1;
            }
            break;
    }
    return 0;
}
