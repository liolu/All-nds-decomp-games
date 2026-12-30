#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x29C];
    u16 state;
    u8 pad_2AA[0xC194];
    s16 fading;
} Obj;

void func_02065210();
void func_02026674();
s32 func_ov017_021fcd2c();
s32 func_ov017_021fd508();
s32 func_ov017_021fdab8();
s32 func_ov017_021fe234();
void func_0202657c();
void func_0208dd4c();
s32 func_0202786c();
s32 func_02026f70();
void func_02081740();
void func_020265b8();
s32 func_020819a0();
extern u8 data_021077c0[];
extern u8 data_0210bc88[];

s32 func_ov017_021fd24c(Obj *self) {
    s32 result = 0;

    func_02065210(self);
    func_02026674(self->ctx);
    switch (self->state) {
        case 0:
            if (func_ov017_021fcd2c(self) != 0) {
                self->state++;
                func_0202657c(self->ctx, -1);
            }
            break;
        case 1:
            if (func_ov017_021fd508(self) != 0) {
                self->state++;
            }
            break;
        case 2:
            if (func_ov017_021fdab8(self) != 0) {
                self->state++;
            }
            break;
        case 3:
            if (func_ov017_021fe234(self) != 0) {
                self->state++;
                result = 2;
                func_0208dd4c(data_021077c0, 0x10, 1);
            }
            break;
    }
    if (func_0202786c(self->ctx, 5) != 0) {
        if (func_02026f70(self->ctx) != 0 && self->fading != 1) {
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0, 0x1E, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 2, 0, 0x1E, 0);
            func_020265b8(self->ctx, -1);
            self->fading = 1;
        }
    }
    if (self->fading != 0) {
        if (func_020819a0(data_0210bc88, 1) != 0) {
            result = 2;
        }
    }
    return result;
}
