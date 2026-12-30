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
void func_0200a964(s32 *arg0, s32 arg1, s32 arg2, f32 angle);
void func_0207f130(s32 *sprite, s32 arg1, s32 data, s32 arg3, s32 arg4);
void func_0207f218(s32 *sprite);
void func_0207f2bc(s32 *sprite, s32 arg1, f32 depth, s32 x, s32 y, s32 arg5, s32 arg6, s32 arg7);
void func_0207f37c(s32 *sprite, s32 arg1);
void func_02090b38(Obj *self);
s32 func_02098834(s32 *arg0);
extern char *data_020fa730[];
extern s32 data_020ff148[];
extern s32 data_0211020c[];

void func_02090624(Obj *self, s32 x, s32 y, f32 angle) {
    angle -= 1.5707964f;
    func_0200a964(data_020ff148, 1, 1, angle);
    if (self->state == 4) {
        func_0207f37c(self->sprite, 0);
        func_0207f2bc(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    } else {
        s32 offset;

        self->id = func_02098834(data_0211020c);
        if (self->state >= 0) {
            func_0207f218(self->sprite);
        }
        offset = func_01ff99ac(self->file, func_01ff9930(self->file, data_020fa730[self->id]));
        func_0207f130(self->sprite, 1, self->data + offset, 0, 0);
        func_0207f2bc(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    }
    self->x     = x;
    self->y     = y;
    self->angle = angle;
    self->state = 4;
    func_02090b38(self);
}
