#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
} Obj;

void func_020951a4();
void func_02095378();
s32 func_02095494();
s32 func_020776b4();
void func_020771c4();
extern s32 data_02113514;

s32 func_02078238(Obj *self, s32 sound) {
    switch (self->step) {
        case 0: {
            s32 *const player = &data_02113514;
            func_020951a4(player, 1, 4, (u16) sound, 1);
            func_02095378(player);
            self->step++;
            break;
        }
        case 1:
            if (func_02095494(&data_02113514) != 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020776b4(self, 0) != 0) {
                func_020771c4(self, 3);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
