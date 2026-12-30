#include "m2c.h"

typedef struct {
    s32 unk_00;
    s8 unk_04[0x28];
    s32 state;
    s32 unk_30;
    s32 unk_34;
} Obj;

s32 func_0209c04c();
s32 func_020095e8();
void func_0201e050(Obj *, s16);
void func_0208b83c();
void func_0200639c();
void func_02098fa0();
extern u8 data_02100d20[];
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_02107b98[];

s32 func_0201df28(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 n = func_0209c04c(self->unk_04);
            if (func_020095e8(data_02100d20, 5) != 0) {
                ret = 2;
            }
            if (n >= 0 && n <= 9) {
                func_0201e050(self, n);
                self->state  = 1;
                self->unk_34 = 0x61;
                self->unk_30 = 9;
                func_0208b83c(data_02105024, 0);
                func_0200639c(data_02100ee8);
                ret = 1;
            }
            break;
        }
        case 1:
            func_02098fa0(data_02107b98);
            ret          = 3;
            self->unk_30 = self->unk_34;
    }
    return ret;
}
