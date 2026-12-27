#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
} Obj;

void func_02093814();
void func_020939e8();
s32 func_02093b04();
s32 func_02076168();
void func_02075cd4();
extern s32 data_0211000c;

s32 func_02076d04(Obj *self, s32 sound) {
    switch (self->step) {
        case 0: {
            s32 *const player = &data_0211000c;
            func_02093814(player, 1, 4, (u16) sound, 1);
            func_020939e8(player);
            self->step++;
            break;
        }
        case 1:
            if (func_02093b04(&data_0211000c) != 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 2:
            if (func_02076168(self, 0) != 0) {
                func_02075cd4(self, 3);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
