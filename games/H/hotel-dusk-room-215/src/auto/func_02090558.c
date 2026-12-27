#include "m2c.h"

typedef struct {
    s32 state;
    s32 x;
    s32 y;
    f32 angle;
    s32 data;
    s16 id;
    s16 unk_16;
    s32 file[68];
    s32 sprite[32];
} Obj;

s32 func_01ff9930(s32 *file, char *name);
s32 func_01ff99ac(s32 *file, s32 index);
void func_0200a948(s32 *arg0, s32 arg1, s32 arg2, f32 angle);
void func_0207ece0(s32 *sprite, s32 arg1, s32 data, s32 arg3, s32 arg4);
void func_0207edc8(s32 *sprite);
void func_0207ee6c(s32 *sprite, s32 arg1, f32 depth, s32 x, s32 y, s32 arg5, s32 arg6, s32 arg7);
void func_0207ef2c(s32 *sprite, s32 arg1);
void func_02090a6c(Obj *self);
s32 func_0209882c(s32 *arg0);
extern char *data_020f9f3c[];
extern s32 data_020fec48[];
extern s32 data_0211018c[];

void func_02090558(Obj *self, s32 x, s32 y, f32 angle) {
    angle -= 1.5707964f;
    func_0200a948(data_020fec48, 1, 1, angle);
    if (self->state == 4) {
        func_0207ef2c(self->sprite, 0);
        func_0207ee6c(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    } else {
        s32 offset;

        self->id = func_0209882c(data_0211018c);
        if (self->state >= 0) {
            func_0207edc8(self->sprite);
        }
        offset = func_01ff99ac(self->file, func_01ff9930(self->file, data_020f9f3c[self->id]));
        func_0207ece0(self->sprite, 1, self->data + offset, 0, 0);
        func_0207ee6c(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    }
    self->x     = x;
    self->y     = y;
    self->angle = angle;
    self->state = 4;
    func_02090a6c(self);
}
