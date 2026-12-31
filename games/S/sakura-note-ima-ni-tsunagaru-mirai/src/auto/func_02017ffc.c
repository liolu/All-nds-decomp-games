/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x36];
    u16 unk_36;
} Obj02017ffc;

s32 func_02017ffc(void *arg0, s32 arg1) {
    u16 temp_r3;
    u16 temp_r2;
    s32 flag;
    Obj02017ffc *self;

    self = (Obj02017ffc *) arg0;
    temp_r3 = self->unk_36;
    flag = arg1 & 1;
    self->unk_36 = (u16) (temp_r3 & ~1);
    temp_r2 = self->unk_36;
    temp_r3 = temp_r3 & 1;
    self->unk_36 = (u16) (temp_r2 | flag);
    return temp_r3;
}
