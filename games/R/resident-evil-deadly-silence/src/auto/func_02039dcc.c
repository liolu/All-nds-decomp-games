/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
extern Vec3 data_0211ca5c;
extern s16 data_02127bf4[];
extern M2C_UNK data_02143cc0;
extern Ent *data_027e000c;
extern M2C_UNK data_027e0148;

void func_02039dcc(void) {
    Vec3 v;
    s32 i, j;

    data_027e000c->pos.x = ((Obj *) &data_02143cc0)->unk_f74;
    data_027e000c->pos.y = ((Obj *) &data_02143cc0)->unk_f78;
    data_027e000c->pos.z = ((Obj *) &data_02143cc0)->unk_f7c;
    v                    = data_0211ca5c;
    i                    = ((0x10000 - ((data_027e000c->rot << 4) & 0xFFFF)) >> 4) * 2;
    j                    = i + 1;
    func_020fdd1c(&data_027e0148, data_02127bf4[i], data_02127bf4[j]);
    func_020fdd50(&v, &data_027e0148, &v);
    data_027e000c->pos.x += v.x / 4096.0f;
    data_027e000c->pos.y -= v.y / 4096.0f;
    data_027e000c->pos.z -= v.z / 4096.0f;
}
