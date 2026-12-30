#include "m2c.h"

typedef struct {
    s32 unk_00;
    s8 unk_04[0x28];
    s32 state;
    s32 unk_30;
    s32 unk_34;
} Obj;

s32 func_0209bfb0();
s32 func_0200952c();
void func_0201d9f0(Obj *, s16);
void func_0208ad44();
void func_020062e0();
void func_02098f04();
extern u8 data_020fdc80[];
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_02104afc[];

s32 func_0201d8c8(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 n = func_0209bfb0(self->unk_04);
            if (func_0200952c(data_020fdc80, 5) != 0) {
                ret = 2;
            }
            if (n >= 0 && n <= 9) {
                func_0201d9f0(self, n);
                self->state  = 1;
                self->unk_34 = 0x61;
                self->unk_30 = 9;
                func_0208ad44(data_02101f88, 0);
                func_020062e0(data_020fde48);
                ret = 1;
            }
            break;
        }
        case 1:
            func_02098f04(data_02104afc);
            ret          = 3;
            self->unk_30 = self->unk_34;
    }
    return ret;
}
