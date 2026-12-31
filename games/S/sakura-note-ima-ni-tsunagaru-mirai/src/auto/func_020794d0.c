/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x428];
    s16 list[0x10];
    u8 pad1[0x448 - 0x448];
    s32 pos;
    s32 done;
} Obj;

void func_020740cc(Obj *, s32, s32);
void func_02079a98(Obj *, s32);
s32 func_02079650(Obj *);
void func_02079b88(Obj *);

void func_020794d0(Obj *self, s32 code) {
    switch (code) {
    case 0x3E8:
        if (self->pos == 5) {
            func_020740cc(self, 0, 8);
            if (self->list[self->pos] != -3) {
                self->list[self->pos] = -3;
            } else {
                self->pos--;
                func_02079a98(self, self->pos);
                self->list[self->pos] = -3;
            }
        } else if (self->pos == 0) {
            self->list[self->pos] = -3;
        } else if (self->pos > 0) {
            func_020740cc(self, 0, 8);
            self->pos--;
            func_02079a98(self, self->pos);
            self->list[self->pos] = -3;
        }
        break;
    case 0x3E9:
        if (func_02079650(self) == 1) {
            func_020740cc(self, 0, 2);
            self->done = 1;
        } else {
            func_020740cc(self, 0, 0x18);
        }
        break;
    default:
        if (code <= 0xFF) {
            func_020740cc(self, 0, 0x29);
            self->list[self->pos] = code;
            self->list[self->pos + 1] = -3;
            if (self->pos < 5) {
                self->pos++;
                func_02079a98(self, self->pos);
            }
        } else {
            func_020740cc(self, 0, 0x18);
        }
        break;
    }
    func_02079b88(self);
}
