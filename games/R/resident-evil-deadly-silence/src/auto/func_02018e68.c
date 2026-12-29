/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    s32 m[9];
} Mtx33;
typedef struct {
    u8 unk_00[0x30];
    Vec pos;
    u8 pad3c[8];
    s16 angle;
} Ent;
typedef struct {
    u8 unk_00[0xf74];
    Vec pos;
} Game;
void func_020fdd1c(Mtx33 *, s32, s32);
void func_020fdd50(Vec *, Mtx33 *, Vec *);
void __clear(void *, u32);
extern const s16 data_02127bf4[];
extern Game data_02143cc0;
extern Mtx33 data_027e0148;

static inline s32 IntToFx32(s32 v) {
    return (s32) (v > 0 ? (f32) (v << 12) + 0.5f : (f32) (v << 12) - 0.5f);
}

void func_02018e68(Ent *ent, s32 dist) {
    Vec dir;
    Vec v;
    s32 index;
    s32 index2;

    ent->pos.x = data_02143cc0.pos.x;
    ent->pos.y = data_02143cc0.pos.y;
    ent->pos.z = data_02143cc0.pos.z;
    __clear(&v, sizeof(v));
    v.x = IntToFx32(dist);
    dir = v;
    if (ent->angle == 0x800) {
        ent->angle++;
    }
    index  = ((0x10000 - (((ent->angle + 0x800) << 4) & 0xFFFF)) >> 4) * 2;
    index2 = index + 1;
    func_020fdd1c(&data_027e0148, data_02127bf4[index], data_02127bf4[index2]);
    func_020fdd50(&dir, &data_027e0148, &dir);
    ent->pos.x += dir.x / 4096.0f;
    ent->pos.y -= dir.y / 4096.0f;
    ent->pos.z -= dir.z / 4096.0f;
}
