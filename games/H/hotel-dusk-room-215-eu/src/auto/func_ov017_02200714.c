#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x29C];
    u16 state;
    u8 pad_2AA[0xC194];
    s16 fading;
} Obj;

void func_02065c4c();
void func_020275ec();
s32 func_ov017_022001ec();
s32 func_ov017_022009d0();
s32 func_ov017_02200f80();
s32 func_ov017_022016fc();
void func_020274f4();
void func_0208f5c4();
s32 func_02028828();
s32 func_02027f2c();
void func_02082b04();
void func_02027530();
s32 func_02082d64();
extern u8 data_0210ac48[];
extern u8 data_0210f110[];

s32 func_ov017_02200714(Obj *self) {
    s32 result = 0;

    func_02065c4c(self);
    func_020275ec(self->ctx);
    switch (self->state) {
        case 0:
            if (func_ov017_022001ec(self) != 0) {
                self->state++;
                func_020274f4(self->ctx, -1);
            }
            break;
        case 1:
            if (func_ov017_022009d0(self) != 0) {
                self->state++;
            }
            break;
        case 2:
            if (func_ov017_02200f80(self) != 0) {
                self->state++;
            }
            break;
        case 3:
            if (func_ov017_022016fc(self) != 0) {
                self->state++;
                result = 2;
                func_0208f5c4(data_0210ac48, 0x10, 1);
            }
            break;
    }
    if (func_02028828(self->ctx, 5) != 0) {
        if (func_02027f2c(self->ctx) != 0 && self->fading != 1) {
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0, 0x1E, 0);
            func_02082b04(data_0210f110, 1, 0x3F, 2, 0, 0x1E, 0);
            func_02027530(self->ctx, -1);
            self->fading = 1;
        }
    }
    if (self->fading != 0) {
        if (func_02082d64(data_0210f110, 1) != 0) {
            result = 2;
        }
    }
    return result;
}
