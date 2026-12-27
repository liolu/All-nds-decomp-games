#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_020808dc();
s32 func_0206c8b8();
void func_0207eac0();
void func_0206cabc();
extern s32 data_020fd898;
extern s32 data_0210bc08;

s32 func_0206cc44(Obj *self, s32 a, s32 b, s32 id) {
    switch (self->state) {
        case 0:
            func_020808dc(&data_0210bc08);
            self->state++;
        /* fallthrough */
        case 1:
            if (func_0206c8b8(self, 2, a, b, id) != 0) {
                self->state++;
            }
            break;
        case 2:
            break;
        case 3:
            func_0207eac0(&data_020fd898, 0, (s16) id);
            self->state = 0;
            func_0206cabc(self);
            return 1;
    }
    return 0;
}
