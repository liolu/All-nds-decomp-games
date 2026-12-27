#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x29C];
    u16 state;
    u8 pad_2AA[0xC194];
    s16 fading;
} Obj;

void func_02064d5c();
void func_02026594();
s32 func_ov017_021fccac();
s32 func_ov017_021fd488();
s32 func_ov017_021fda38();
s32 func_ov017_021fe1b4();
void func_0202649c();
void func_0208dc80();
s32 func_0202778c();
s32 func_02026e90();
void func_020812f0();
void func_020264d8();
s32 func_02081550();
extern u8 data_02107740[];
extern u8 data_0210bc08[];

s32 func_ov017_021fd1cc(Obj *self) {
    s32 result = 0;

    func_02064d5c(self);
    func_02026594(self->ctx);
    switch (self->state) {
        case 0:
            if (func_ov017_021fccac(self) != 0) {
                self->state++;
                func_0202649c(self->ctx, -1);
            }
            break;
        case 1:
            if (func_ov017_021fd488(self) != 0) {
                self->state++;
            }
            break;
        case 2:
            if (func_ov017_021fda38(self) != 0) {
                self->state++;
            }
            break;
        case 3:
            if (func_ov017_021fe1b4(self) != 0) {
                self->state++;
                result = 2;
                func_0208dc80(data_02107740, 0x10, 1);
            }
            break;
    }
    if (func_0202778c(self->ctx, 5) != 0) {
        if (func_02026e90(self->ctx) != 0 && self->fading != 1) {
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0, 0x1E, 0);
            func_020812f0(data_0210bc08, 1, 0x3F, 2, 0, 0x1E, 0);
            func_020264d8(self->ctx, -1);
            self->fading = 1;
        }
    }
    if (self->fading != 0) {
        if (func_02081550(data_0210bc08, 1) != 0) {
            result = 2;
        }
    }
    return result;
}
