#include "m2c.h"

typedef struct {
    u8 unk_000[0x30D];
    u8 step;
    u8 unk_30E[0x9C2 - 0x30E];
    s16 windows[3];
} Obj;

s32 func_02075f8c();
s32 func_02076168();
s32 func_020b4df0();
s32 func_02089d68();
s32 func_02076c78();
void func_0208a028();
void func_02076124();
extern s32 data_02100998;
extern s32 data_02101b44;

s32 func_02076dbc(Obj *self, s32 line1, s32 line2, s32 delay) {
    switch (self->step) {
        case 0:
            if (func_02075f8c(self, 1) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 1:
            if (func_02076168(self, 1) == 0) {
                break;
            }
            self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, line1 + 2));
            self->windows[1] = func_02089d68(&data_02101b44, 1, 0x18, 0xB8, func_020b4df0(&data_02100998, line2 + 2));
            self->step++;
        /* fallthrough */
        case 2:
            if (func_02076c78(self, delay) == 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 3:
            if (func_02076168(self, 0) == 0) {
                break;
            }
            func_0208a028(&data_02101b44, 1);
            func_0208a028(&data_02101b44, 0);
            self->step++;
            break;
        case 4:
            func_02076124(self);
            self->step = 0;
            return 1;
    }
    return 0;
}
