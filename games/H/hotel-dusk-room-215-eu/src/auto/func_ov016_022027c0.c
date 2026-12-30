#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x434];
    s16 unk_440;
    s16 unk_442;
    f32 angle;
    u8 pad_448[0xCC];
    s16 timer;
    s16 pad_516[2];
    s16 count;
    s16 pad_51C[2];
    s16 state;
    s16 unk_522;
} Obj;

void func_02027cbc();
s32 func_02082d64();
void func_ov016_022029d8();
void func_02027c78();
f64 func_020d80e4(f64);
extern u8 data_0210f110[];

s32 func_ov016_022027c0(Obj *self) {
    switch (self->state) {
        case 0:
            if (self->unk_522 == 1) {
                return 1;
            }
            self->state++;
            break;
        case 1:
            func_02027cbc(self->ctx, 0x3C);
            self->state++;
            break;
        case 2:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_ov016_022029d8(self, 0);
                func_02027c78(self->ctx, 0x3C);
                self->unk_440 = 0x32;
                self->unk_442 = 0x6E;
                self->angle   = 0.0f;
                self->state++;
            }
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->count = 0;
                self->timer = 0x2D;
                self->state++;
                self->angle = 0.0f;
            }
            break;
        case 4:
            if (self->timer > 0) {
                self->timer--;
            } else if (self->angle >= 90.0f) {
                self->count++;
                self->unk_442 += self->count >> 2;
                if (self->count > 0x3C) {
                    func_02027cbc(self->ctx, 0x3C);
                    self->state++;
                }
            } else {
                self->count++;
                self->angle = self->angle + (f32) func_020d80e4(3.1415923f * (f32) self->count / 180.0f);
                if (self->angle >= 90.0f) {
                    self->count = 0;
                    self->timer = 0xF;
                }
            }
            break;
        case 5:
            if (func_02082d64(data_0210f110, 0) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
