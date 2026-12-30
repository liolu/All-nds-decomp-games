#include "m2c.h"

typedef struct {
    u8 unk_000[0x30C];
    u8 step;
    u8 unk_30D[3];
    u32 timer;
} Obj;

s32 func_020098f0();
extern s32 data_02100d3a;
extern s32 data_021f8158;

s32 func_020781ac(Obj *self, u32 limit) {
    switch (self->step) {
        case 0:
            self->timer = 0;
            self->step++;
            break;
        case 1:
            self->timer++;
            if (func_020098f0(&data_02100d3a, &data_021f8158) != 0) {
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
