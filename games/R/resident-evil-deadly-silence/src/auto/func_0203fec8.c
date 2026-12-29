/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    s32 unk_f78;
    s32 unk_f7c;
} Obj;

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    u8 unk_00[0x30];
    Vec3 pos;
    u8 pad3c[8];
    s16 rot;
} Ent;

void func_020fdd1c(void *, s32, s32);
void func_020fdd50(Vec3 *, void *, Vec3 *);
extern Vec3 data_0212cb5c;

void func_0203fec8(Ent *self) {
    Vec3 v;
    s32 i, j;

    self->pos.x = ((Obj *) &data_02143cc0)->unk_f74;
    self->pos.y = ((Obj *) &data_02143cc0)->unk_f78;
    self->pos.z = ((Obj *) &data_02143cc0)->unk_f7c;
    v           = data_0212cb5c;
    i           = ((0x10000 - (((self->rot + 0x800) << 4) & 0xFFFF)) >> 4) * 2;
    j           = i + 1;
    func_020fdd1c(&data_027e0148, data_02127bf4[i], data_02127bf4[j]);
    func_020fdd50(&v, &data_027e0148, &v);
    self->pos.x += v.x / 4096.0f;
    self->pos.y -= v.y / 4096.0f;
    self->pos.z -= v.z / 4096.0f;
}
