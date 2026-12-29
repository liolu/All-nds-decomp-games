/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 m[9];
} Mtx33;
typedef struct {
    u8 data[0x58];
} Bone;
typedef struct {
    u8 f0;
    u8 first;
} Info;
typedef struct {
    u8 unk_00[0xC];
    void *anim;
    s32 f10;
    Info *info;
} Model;
typedef struct {
    Model *model;
    u8 unk_04[0x2C];
    Vec3 pos;
    u8 pad3c[6];
    s16 rotation[3];
} Entity;

void func_01ff9efc(void *, s32, Bone *, void *);
void func_0209fd64(Vec3 *, void *, s16 *);
void func_020fddd4(Mtx33 *, Mtx33 *, Mtx33 *);
extern Bone *data_021402e8;
extern Mtx33 data_027e0100;
extern const Mtx33 data_0212129c;

void func_0209fc68(Entity *self, s32 bone, Mtx33 *out, void *position) {
    func_01ff9efc(self->model->anim, bone, &data_021402e8[self->model->info->first], position);
    if (bone != 0) {
        *out = data_027e0100;
    } else {
        *out = data_0212129c;
    }
    func_0209fd64(&self->pos, position, self->rotation);
    data_027e0100.m[1] *= -1;
    data_027e0100.m[2] *= -1;
    data_027e0100.m[3] *= -1;
    data_027e0100.m[6] *= -1;
    func_020fddd4(out, &data_027e0100, out);
}
