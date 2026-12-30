#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
    u8 unk_30E[0x9C2 - 0x30E];
    s16 windows[3];
} Obj;

s32 func_020770b4();
s32 func_020770b4();
s32 func_020b6594();
s32 func_0208aa88();
s32 func_02077bac();
void func_0208ad44();
void func_02077070();
extern s32 data_02100ddc;
extern s32 data_02101f88;

s32 func_02076ed8();
s32 func_02077cf0(Obj *self, s32 line1, s32 line2, s32 delay) {
    s32 wait = 1;
    s32 gap  = 0x10;

    if (line1 == 0x19) {
        gap  = 0x20;
        wait = 0;
    }
    switch (self->step) {
        case 0:
            if (func_02076ed8(self, wait) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 1:
            if (func_020770b4(self, 1) == 0) {
                break;
            }
            self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, line1 + 2));
            self->windows[1] =
                func_0208aa88(&data_02101f88, 1, 0x14, (s16) (gap + 0xA8), func_020b6594(&data_02100ddc, line2 + 2));
            self->step++;
        /* fallthrough */
        case 2:
            if (func_02077bac(self, delay) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 3:
            if (func_020770b4(self, 0) == 0) {
                break;
            }
            func_0208ad44(&data_02101f88, 1);
            func_0208ad44(&data_02101f88, 0);
            self->step++;
            break;
        case 4:
            func_02077070(self);
            self->step = 0;
            return 1;
    }
    return 0;
}
