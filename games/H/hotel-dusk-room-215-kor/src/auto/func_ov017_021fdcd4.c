#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x29C];
    u16 state;
    u8 pad_2AA[0xC194];
    s16 fading;
} Obj;

void func_02065924();
void func_02026f90();
s32 func_ov017_021fd7ac();
s32 func_ov017_021fdf90();
s32 func_ov017_021fe540();
s32 func_ov017_021fecbc();
void func_02026e98();
void func_0208f618();
s32 func_02028204();
s32 func_02027908();
void func_02082010();
void func_02026ed4();
s32 func_02082270();
extern u8 data_02107bac[];
extern u8 data_0210c074[];

s32 func_ov017_021fdcd4(Obj *self) {
    s32 result = 0;

    func_02065924(self);
    func_02026f90(self->ctx);
    switch (self->state) {
        case 0:
            if (func_ov017_021fd7ac(self) != 0) {
                self->state++;
                func_02026e98(self->ctx, -1);
            }
            break;
        case 1:
            if (func_ov017_021fdf90(self) != 0) {
                self->state++;
            }
            break;
        case 2:
            if (func_ov017_021fe540(self) != 0) {
                self->state++;
            }
            break;
        case 3:
            if (func_ov017_021fecbc(self) != 0) {
                self->state++;
                result = 2;
                func_0208f618(data_02107bac, 0x10, 1);
            }
            break;
    }
    if (func_02028204(self->ctx, 5) != 0) {
        if (func_02027908(self->ctx) != 0 && self->fading != 1) {
            func_02082010(data_0210c074, 0, 0x3F, 2, 0, 0x1E, 0);
            func_02082010(data_0210c074, 1, 0x3F, 2, 0, 0x1E, 0);
            func_02026ed4(self->ctx, -1);
            self->fading = 1;
        }
    }
    if (self->fading != 0) {
        if (func_02082270(data_0210c074, 1) != 0) {
            result = 2;
        }
    }
    return result;
}
