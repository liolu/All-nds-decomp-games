#include "m2c.h"

typedef struct TransferQueue {
    u8 pad_0[0x60];
    s32 busy;
} TransferQueue;

typedef struct Job {
    u8 data[0x24];
} Job;

typedef struct Clock {
    u8 pad_0[0x24];
    u8 listener[8];
    Job jobs[4];
    u8 pad_BC[0x2E0];
    s16 state;
} Clock;

void func_02007d1c();
void func_02083984();
extern TransferQueue data_020fdf08;
extern u8 data_020fea78[];

s32 func_0205f160(Clock *self) {
    s32 i;

    switch (self->state) {
        case 0:
            if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self->listener);
                func_02083984(data_020fea78, 6, 0x28, &self->jobs[0], -1, -1);
                self->state++;
            }
            break;
        case 1:
            break;
        case 2:
            if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self->listener);
                for (i = 0x29; i < 0x2C; i++) {
                    func_02083984(data_020fea78, 6, (s16) i, &self->jobs[(u32) i - 0x28], -1, -1);
                }
                self->state++;
            }
            break;
        case 3:
            break;
        case 4:
            self->state = 0;
            return 1;
    }
    return 0;
}
