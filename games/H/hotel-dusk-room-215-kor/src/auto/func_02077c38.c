#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
} Obj;

void func_02094fd0();
void func_020951a4();
s32 func_020952c0();
s32 func_020770b4();
void func_02076c20();
extern s32 data_02110478;

s32 func_02077c38(Obj *self, s32 sound) {
    switch (self->step) {
        case 0: {
            s32 *const player = &data_02110478;
            func_02094fd0(player, 1, 4, (u16) sound, 1);
            func_020951a4(player);
            self->step++;
            break;
        }
        case 1:
            if (func_020952c0(&data_02110478) != 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020770b4(self, 0) != 0) {
                func_02076c20(self, 3);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
