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
void func_02008a88();
Vector *func_020a10fc();
s32 func_020a1108();
void func_020d23c0();
s32 func_020d2898();
extern char data_020f7138[];
extern char data_020f7150[];
extern char data_020f7168[];
extern char data_020f7170[];
extern u8 data_02100cf8[];

static inline void SavePosition(Movie *self, u8 *camera) {
    Vector *position = func_020a10fc(camera);

    self->x     = position->x;
    self->y     = position->y;
    self->z     = position->z;
    self->angle = func_020a1108(camera);
}

void func_0205df10(Movie *self, View *view, s32 id) {
    char name[32];
    s32 index;
    s32 offset;
    s32 size;

    self->view = view;
    func_01ff9880(self->archive, data_020f7138, data_020f7150);
    func_020d23c0(name, data_020f7168, id);
    index      = func_01ff9930(self->archive, name);
    offset     = func_01ff99ac(self->archive, index);
    size       = func_01ff99f0(self->archive, index);
    self->fade = func_020d2898(name, data_020f7170) != 0;
    func_02008a88(data_02100cf8, data_020f7150, self, 1, offset, size, 0, 0);
    self->state = 1;
    SavePosition(self, self->view->camera);
    self->saved = 1;
}
