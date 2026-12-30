#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
    u8 unk_30E[0x9C2 - 0x30E];
    s16 windows[3];
} Obj;

s32 func_020774d8();
s32 func_020776b4();
s32 func_020b6de4();
s32 func_0208b57c();
s32 func_020781ac();
void func_0208b83c();
void func_02077670();
extern s32 data_02103e78;
extern s32 data_02105024;

s32 func_020782f0(Obj *self, s32 line1, s32 line2, s32 delay) {
    switch (self->step) {
        case 0:
            if (func_020774d8(self, 1) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 1:
            if (func_020776b4(self, 1) == 0) {
                break;
            }
            self->windows[0] = func_0208b57c(&data_02105024, 1, 0x18, 0xA8, func_020b6de4(&data_02103e78, line1 + 2));
            self->windows[1] = func_0208b57c(&data_02105024, 1, 0x18, 0xB8, func_020b6de4(&data_02103e78, line2 + 2));
            self->step++;
        /* fallthrough */
        case 2:
            if (func_020781ac(self, delay) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 3:
            if (func_020776b4(self, 0) == 0) {
                break;
            }
            func_0208b83c(&data_02105024, 1);
            func_0208b83c(&data_02105024, 0);
            self->step++;
            break;
        case 4:
            func_02077670(self);
            self->step = 0;
            return 1;
    }
    return 0;
}
