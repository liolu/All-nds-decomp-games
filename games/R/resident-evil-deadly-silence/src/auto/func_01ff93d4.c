/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 row[3];
} Mtx33;

typedef struct {
    u8 unk_00[0x28];
    Mtx33 rot;
    Vec3 trans;
} Joint;

void func_020fec68(const Vec3 *src, Vec3 *dst);
void func_020fee10(const Vec3 *a, const Vec3 *b, Vec3 *axb);

static inline s32 Mul(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

/* Blends the joints of two poses. */
void func_01ff93d4(Joint *a, Joint *b, s32 count, s32 ratio) {
    s32 t = 0x1000 - ratio;

    b++;
    a++;
    count--;
    while (count != 0) {
        b->trans.x      = a->trans.x + Mul(b->trans.x - a->trans.x, t);
        b->trans.y      = a->trans.y + Mul(b->trans.y - a->trans.y, t);
        b->trans.z      = a->trans.z + Mul(b->trans.z - a->trans.z, t);
        a->trans        = b->trans;
        b->rot.row[0].x = a->rot.row[0].x + Mul(b->rot.row[0].x - a->rot.row[0].x, t);
        b->rot.row[0].y = a->rot.row[0].y + Mul(b->rot.row[0].y - a->rot.row[0].y, t);
        b->rot.row[0].z = a->rot.row[0].z + Mul(b->rot.row[0].z - a->rot.row[0].z, t);
        func_020fec68(&b->rot.row[0], &b->rot.row[0]);
        b->rot.row[1].x = a->rot.row[1].x + Mul(b->rot.row[1].x - a->rot.row[1].x, t);
        b->rot.row[1].y = a->rot.row[1].y + Mul(b->rot.row[1].y - a->rot.row[1].y, t);
        b->rot.row[1].z = a->rot.row[1].z + Mul(b->rot.row[1].z - a->rot.row[1].z, t);
        func_020fec68(&b->rot.row[1], &b->rot.row[1]);
        func_020fee10(&b->rot.row[0], &b->rot.row[1], &b->rot.row[2]);
        func_020fec68(&b->rot.row[2], &b->rot.row[2]);
        a->rot = b->rot;
        count--;
        b++;
        a++;
    }
}
