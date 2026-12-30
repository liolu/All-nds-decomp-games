#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
    u8 unk_30E[0x9C2 - 0x30E];
    s16 windows[3];
} Obj;

s32 func_020763dc();
s32 func_020765b8();
s32 func_020b5110();
s32 func_0208a12c();
s32 func_020770c8();
void func_0208a3ac();
void func_02076574();
extern s32 data_02100e98;
extern s32 data_02102044;

s32 func_0207720c(Obj *self, s32 line1, s32 line2, s32 delay) {
    switch (self->step) {
        case 0:
            if (func_020763dc(self, 1) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 1:
            if (func_020765b8(self, 1) == 0) {
                break;
            }
            self->windows[0] = func_0208a12c(&data_02102044, 1, 0x18, 0xA8, func_020b5110(&data_02100e98, line1 + 2));
            self->windows[1] = func_0208a12c(&data_02102044, 1, 0x18, 0xB8, func_020b5110(&data_02100e98, line2 + 2));
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020770c8(self, delay) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 3:
            if (func_020765b8(self, 0) == 0) {
                break;
            }
            func_0208a3ac(&data_02102044, 1);
            func_0208a3ac(&data_02102044, 0);
            self->step++;
            break;
        case 4:
            func_02076574(self);
            self->step = 0;
            return 1;
    }
    return 0;
}
