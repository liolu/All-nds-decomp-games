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
void func_0200aa10(s32 *arg0, s32 arg1, s32 arg2, f32 angle);
void func_020804f4(s32 *sprite, s32 arg1, s32 data, s32 arg3, s32 arg4);
void func_020805dc(s32 *sprite);
void func_02080680(s32 *sprite, s32 arg1, f32 depth, s32 x, s32 y, s32 arg5, s32 arg6, s32 arg7);
void func_02080740(s32 *sprite, s32 arg1);
void func_020923fc(Obj *self);
s32 func_0209a370(s32 *arg0);
extern char *data_020fc9f8[];
extern s32 data_02102128[];
extern s32 data_02113694[];

void func_02091ee8(Obj *self, s32 x, s32 y, f32 angle) {
    angle -= 1.5707964f;
    func_0200aa10(data_02102128, 1, 1, angle);
    if (self->state == 4) {
        func_02080740(self->sprite, 0);
        func_02080680(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    } else {
        s32 offset;

        self->id = func_0209a370(data_02113694);
        if (self->state >= 0) {
            func_020805dc(self->sprite);
        }
        offset = func_01ff99ac(self->file, func_01ff9930(self->file, data_020fc9f8[self->id]));
        func_020804f4(self->sprite, 1, self->data + offset, 0, 0);
        func_02080680(self->sprite, 1, -2.0f, x - 0x20, y - 0x20, 2, 1, 1);
    }
    self->x     = x;
    self->y     = y;
    self->angle = angle;
    self->state = 4;
    func_020923fc(self);
}
