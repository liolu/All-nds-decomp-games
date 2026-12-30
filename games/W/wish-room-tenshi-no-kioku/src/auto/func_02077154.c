#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
} Obj;

void func_020938e0();
void func_02093ab4();
s32 func_02093bd0();
s32 func_020765b8();
void func_02076124();
extern s32 data_0211008c;

s32 func_02077154(Obj *self, s32 sound) {
    switch (self->step) {
        case 0: {
            s32 *const player = &data_0211008c;
            func_020938e0(player, 1, 4, (u16) sound, 1);
            func_02093ab4(player);
            self->step++;
            break;
        }
        case 1:
            if (func_02093bd0(&data_0211008c) != 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020765b8(self, 0) != 0) {
                func_02076124(self, 3);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
