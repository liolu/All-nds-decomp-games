/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4i;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x27];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x5A];
    u8 fall;
    u8 unk_a1[0xD3];
    u8 quarter;
} Entity;

typedef struct {
    s32 m[9];
} Matrix;

void func_01ff87b4(SVec3 *rot, Matrix *m);
void func_01ff834c(Matrix *m, SVec3 *src, SVec3 *dst);

s32 func_020d9c80(s16 speed, s32 base, s32 accel, s32 floor) {
    SVec3 v;
    Matrix m;
    s16 d;

    v.x = v.z = 0;
    v.y       = ((Entity *) data_027e000c)->angle;
    func_01ff87b4(&v, &m);
    v.x = speed;
    v.y = v.z = 0;
    func_01ff834c(&m, &v, &v);
    ((Entity *) data_027e000c)->x += v.x;
    ((Entity *) data_027e000c)->z += v.z;
    d = accel * ((Entity *) data_027e000c)->fall + base;
    ((Entity *) data_027e000c)->y -= d;
    if (((Entity *) data_027e000c)->y > floor) {
        ((Entity *) data_027e000c)->y = floor;
        return d;
    }
    ((Entity *) data_027e000c)->fall++;
    return 0;
}
