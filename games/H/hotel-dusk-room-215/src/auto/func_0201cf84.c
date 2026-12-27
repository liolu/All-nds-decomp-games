#include "m2c.h"

typedef struct {
    s32 unk_00;
    s8 unk_04[0x28];
    s32 state;
    s32 unk_30;
    s32 unk_34;
} Obj;

s32 func_0209a508();
s32 func_02009554();
void func_0201d098(Obj *, s16);
void func_0208a028();
void func_02006308();
extern u8 data_020fd840[];
extern u8 data_020fda08[];
extern u8 data_02101b44[];

s32 func_0201cf84(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 n = func_0209a508(self->unk_04);
            if (func_02009554(data_020fd840, 5) != 0) {
                ret = 2;
            }
            if (n >= 0 && n <= 9) {
                func_0201d098(self, n);
                self->state  = 1;
                self->unk_34 = 0x61;
                self->unk_30 = 9;
                func_0208a028(data_02101b44, 0);
                func_02006308(data_020fda08);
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
