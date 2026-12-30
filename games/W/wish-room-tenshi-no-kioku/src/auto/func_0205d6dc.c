#include "m2c.h"

typedef struct Vector {
    s32 x;
    s32 y;
    s32 z;
} Vector;

typedef struct View {
    u8 pad_0[0x164];
    u8 camera[4];
} View;

typedef struct Movie {
    s32 unk_0;
    s16 state;
    u8 pad_6[6];
    u8 fade;
    u8 pad_D[7];
    View *view;
    u8 path[0x14];
    u8 archive[0x110];
    s16 saved;
    s32 x;
    s32 y;
    s32 z;
    s32 angle;
} Movie;

void func_01ff9880();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
void func_020089dc();
Vector *func_0209f5c0();
s32 func_0209f5cc();
void func_020d0504();
s32 func_020d09dc();
extern char data_020f4738[];
extern char data_020f4750[];
extern char data_020f4768[];
extern char data_020f4770[];
extern u8 data_020fdd2c[];

static inline void SavePosition(Movie *self, u8 *camera) {
    Vector *position = func_0209f5c0(camera);

    self->x     = position->x;
    self->y     = position->y;
    self->z     = position->z;
    self->angle = func_0209f5cc(camera);
}

void func_0205d6dc(Movie *self, View *view, s32 id) {
    char name[32];
    s32 index;
    s32 offset;
    s32 size;

    self->view = view;
    func_01ff9880(self->archive, data_020f4738, data_020f4750);
    func_020d0504(name, data_020f4768, id);
    index      = func_01ff9930(self->archive, name);
    offset     = func_01ff99ac(self->archive, index);
    size       = func_01ff99f0(self->archive, index);
    self->fade = func_020d09dc(name, data_020f4770) != 0;
    func_020089dc(data_020fdd2c, data_020f4750, self, 1, offset, size, 0, 0);
    self->state = 1;
    SavePosition(self, self->view->camera);
    self->saved = 1;
}
