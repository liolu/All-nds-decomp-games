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
void func_0200a8e4(s32 *arg0, s32 arg1, s32 arg2, f32 angle);
void func_0207fa00(s32 *sprite, s32 arg1, s32 data, s32 arg3, s32 arg4);
void func_0207fae8(s32 *sprite);
void func_0207fb8c(s32 *sprite, s32 arg1, f32 depth, s32 x, s32 y, s32 arg5, s32 arg6, s32 arg7);
void func_0207fc4c(s32 *sprite, s32 arg1);
void func_02092228(Obj *self);
s32 func_0209a2d4(s32 *arg0);
extern char *data_020f9f3c[];
extern s32 data_020ff08c[];
extern s32 data_021105f8[];

void func_02091d14(Obj *self, s32 x, s32 y, f32 angle) {
    angle -= 1.5707964f;
    func_0200a8e4(data_020ff08c, 1, 1, angle);
    if (self->state == 4) {
        func_0207fc4c(self->sprite, 0);
        func_0207fb8c(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    } else {
        s32 offset;

        self->id = func_0209a2d4(data_021105f8);
        if (self->state >= 0) {
            func_0207fae8(self->sprite);
        }
        offset = func_01ff99ac(self->file, func_01ff9930(self->file, data_020f9f3c[self->id]));
        func_0207fa00(self->sprite, 1, self->data + offset, 0, 0);
        func_0207fb8c(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    }
    self->x     = x;
    self->y     = y;
    self->angle = angle;
    self->state = 4;
    func_02092228(self);
}
