#include "m2c.h"

typedef struct {
    u8 unk_000[0x30C];
    u8 step;
    u8 unk_30D[3];
    u32 timer;
} Obj;

s32 func_0200985c();
extern s32 data_020fd85a;
extern s32 data_021f4c2c;

s32 func_02076c78(Obj *self, u32 limit) {
    switch (self->step) {
        case 0:
            self->timer = 0;
            self->step++;
            break;
        case 1:
            self->timer++;
            if (func_0200985c(&data_020fd85a, &data_021f4c2c) != 0) {
                self->timer = limit;
            }
            if (self->timer >= limit) {
                self->timer = 0;
                self->step  = 0;
                return 1;
            }
            break;
    }
    return 0;
}
