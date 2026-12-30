#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 state;
} Obj;

s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_020b5248();
s32 func_02008a98();
extern u8 data_020fdd2c[];
extern u8 data_02100e98[];
extern u8 data_02100fe4[];

s32 func_0201a6ac(Obj *self, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    if (self->state == 0) {
        s32 files = (s32) data_02100fe4;
        s32 idx   = func_01ff9930(files, arg1);
        s32 a     = func_01ff99ac(files, idx);
        s32 b     = func_01ff99f0(files, idx);
        if (b != 0 && idx >= 0) {
            *arg3       = func_02008a98(data_020fdd2c, func_020b5248(data_02100e98), self, 1, a, b, 0);
            self->state = 1;
        } else {
            self->state  = 0;
            self->unk_04 = arg2;
        }
    } else if (self->state == 1) {
        if (arg4 != 0) {
            self->state  = 0;
            self->unk_04 = arg2;
        }
    }
}
