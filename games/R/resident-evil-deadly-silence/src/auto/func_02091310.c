/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 _00, _01, _02;
    s32 _10, _11, _12;
    s32 _20, _21, _22;
} Mtx33;

typedef struct {
    u8 unk_00[0x30];
    Vec3 pos;
    u8 pad3c[6];
    s16 rot[3];
    u8 pad48[0x66];
    u16 scale;
} Model;

extern Mtx33 data_027e0100;

void func_02091220(Model *, s32, Mtx33 *, Vec3 *);
void func_020fdd50(const Vec3 *, const Mtx33 *, Vec3 *);
void func_020fddd4(const Mtx33 *, const Mtx33 *, Mtx33 *);
void func_0209fd64(Vec3 *, Vec3 *, s16 *);
void func_01ff8078(Mtx33 *, Vec3 *, void *);

void func_02091310(Model *self, s32 index, void *out, Vec3 *offset) {
    Mtx33 mtx;
    Vec3 pos;
    Vec3 delta;

    func_02091220(self, index, &mtx, &pos);
    if (self->scale != 0) {
        delta.x = offset->x / 0x1000 * self->scale;
        delta.y = offset->y / 0x1000 * self->scale;
        delta.z = offset->z / 0x1000 * self->scale;
        func_020fdd50(&delta, &mtx, &delta);
    } else {
        func_020fdd50(offset, &mtx, &delta);
    }
    pos.x += delta.x;
    pos.y -= delta.y;
    pos.z -= delta.z;
    func_0209fd64(&self->pos, &pos, self->rot);
    data_027e0100._01 *= -1;
    data_027e0100._02 *= -1;
    data_027e0100._10 *= -1;
    data_027e0100._20 *= -1;
    func_020fddd4(&mtx, &data_027e0100, &mtx);
    func_01ff8078(&mtx, &pos, out);
}
