/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    s16 m[10];
    s32 t[3];
} Matrix;

typedef struct {
    u8 unk_00[0x30];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    s16 unk46;
    SVec3 move;
    u8 pad4E[0x58];
    s16 speed;
} Entity;

extern Entity *data_027e000c;
extern Matrix data_027e007c;
extern Matrix data_027e00bc;
extern SVec3 data_027e0028;
void func_01ff84ac(u16 angle, Matrix *m);
void func_01ff834c(Matrix *m, SVec3 *src, SVec3 *dst);

/* Moves the current entity forward. */
void func_01ffd504(s32 angle) {
    data_027e0028.x = data_027e000c->speed;
    data_027e0028.y = data_027e0028.z = 0;
    data_027e00bc                     = data_027e007c;
    func_01ff84ac(data_027e000c->angle + angle, &data_027e00bc);
    func_01ff834c(&data_027e00bc, &data_027e0028, &data_027e000c->move);
    data_027e000c->x += data_027e000c->move.x;
    data_027e000c->y += data_027e000c->move.y;
    data_027e000c->z += data_027e000c->move.z;
}
