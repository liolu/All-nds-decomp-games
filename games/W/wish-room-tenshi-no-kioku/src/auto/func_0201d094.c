#include "m2c.h"

typedef struct {
    s32 unk_00;
    s8 unk_04[0x28];
    s32 state;
    s32 unk_30;
    s32 unk_34;
} Obj;

s32 func_0209a510();
s32 func_0200953c();
void func_0201d1a8(Obj *, s16);
void func_0208a3ac();
void func_020062f0();
extern u8 data_020fdd40[];
extern u8 data_020fdf08[];
extern u8 data_02102044[];

s32 func_0201d094(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 n = func_0209a510(self->unk_04);
            if (func_0200953c(data_020fdd40, 5) != 0) {
                ret = 2;
            }
            if (n >= 0 && n <= 9) {
                func_0201d1a8(self, n);
                self->state  = 1;
                self->unk_34 = 0x61;
                self->unk_30 = 9;
                func_0208a3ac(data_02102044, 0);
                func_020062f0(data_020fdf08);
                ret = 1;
            }
            break;
        }
        case 1:
            ret          = 3;
            self->unk_30 = self->unk_34;
            break;
    }
    return ret;
}
