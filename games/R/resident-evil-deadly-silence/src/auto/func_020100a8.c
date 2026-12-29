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
    s32 x;
    s32 y;
    s32 z;
    u16 rx;
    u16 ry;
    u8 unk_10[0x14];
    s32 model;
    u8 unk28[4];
} Ent;
typedef struct {
    u8 unk_00[0xbc];
    Mtx33 rot;
    u8 pade0[0x1c];
    u32 flags;
} G3dGlb;
s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
void func_020f4d04(const Vec *);
void func_020f4d2c(void);
void func_020f75ac(void *);
void func_020f7904(s32, s32, s32, s32);
void func_020fdcdc(Mtx33 *);
void func_020fdd00(Mtx33 *, s32, s32);
void func_020fdd1c(Mtx33 *, s32, s32);
void func_020fddd4(Mtx33 *, Mtx33 *, Mtx33 *);
void func_0210616c(const Mtx33 *, void *);
void __clear(void *, u32);
extern G3dGlb data_021543a4;
extern Mtx33 data_02154460;
extern Vec data_027e003c;
extern u8 *data_0213ad2c;

static inline void SetBaseTrans(const Vec *v) {
    data_027e003c = *v;
    func_020f4d04(&data_027e003c);
}

static inline void SetBaseRot(const Mtx33 *m) {
    func_0210616c(m, &data_02154460);
    data_021543a4.flags &= ~0xA4;
}

void func_020100a8(Ent *ent) {
    Mtx33 rotY;
    Mtx33 rot;
    Vec pos;
    s32 cos;
    Vec *trans = &data_027e003c;

    __clear(&pos, sizeof(pos));
    pos.x         = ent->x;
    pos.y         = ent->y;
    data_027e003c = pos;
    func_020f4d04(&data_027e003c);
    func_020fdcdc(&rot);
    SetBaseRot(&rot);
    func_020f4d2c();
    func_020f7904(ent->model, 0, 0, 1);
    data_027e003c.x = ent->x + 0x1000;
    data_027e003c.y = 0x1B8000;
    if (data_0213ad2c[8] == 3 || data_0213ad2c[8] == 0) {
        ((Vec *) trans)->z = ent->z - 0x4E00;
    } else {
        ((Vec *) trans)->z = ent->z + 0x4E00;
    }
    func_020f4d04((Vec *) trans);
    cos = func_01ff8010(((s16 *) &ent->rx)[0]);
    func_020fdd00(&rot, func_01ff8000(((s16 *) &ent->rx)[0]), cos);
    cos = func_01ff8010(((s16 *) &ent->ry)[0]);
    func_020fdd1c(&rotY, func_01ff8000(((s16 *) &ent->ry)[0]), cos);
    func_020fddd4(&rotY, &rot, &rot);
    SetBaseRot(&rot);
    func_020f4d2c();
    func_020f7904(ent->model, 0, 1, 1);
}
