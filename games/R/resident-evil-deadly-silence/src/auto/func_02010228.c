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
    u8 pad10[0x14];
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

static inline void SetBaseTrans(const Vec *v) {
    data_027e003c = *v;
    func_020f4d04(&data_027e003c);
}

static inline void SetBaseRot(const Mtx33 *m) {
    func_0210616c(m, &data_02154460);
    data_021543a4.flags &= ~0xA4;
}

extern const Vec data_0212c868;

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_020fdd38(Mtx33 *, s32, s32);

void func_02010228(Ent *ent) {
    Mtx33 rotY;
    Mtx33 rot;
    Vec pos;
    Vec pos2;
    s32 cos;
    s32 cosY;
    s32 back;

    __clear(&pos, sizeof(pos));
    pos.x         = ent->x;
    pos.y         = ent->y;
    data_027e003c = pos;
    func_020f4d04(&data_027e003c);
    cos = func_01ff8010(*(s16 *) ent->pad10);
    func_020fdd38(&rot, func_01ff8000(*(s16 *) ent->pad10), cos);
    cosY = func_01ff8010(((s16 *) &ent->ry)[0]);
    func_020fdd1c(&rotY, func_01ff8000(((s16 *) &ent->ry)[0]), cosY);
    func_020fddd4(&rotY, &rot, &rot);
    SetBaseRot(&rot);
    func_020f4d2c();
    func_020f7904(ent->model, 0, 0, 1);
    back = (((s16 *) &ent->ry)[0] >> 15) & 1;
    func_020fdcdc(&rot);
    SetBaseRot(&rot);
    pos2          = data_0212c868;
    pos2.x        = ent->x - FxMul(cosY, 0xA000);
    pos2.z        = -back * 0x64000 + FxMul(ent->z, cosY);
    data_027e003c = pos2;
    func_020f4d04(&data_027e003c);
    func_020f4d2c();
    func_020f7904(ent->model, 0, 1, 1);
    data_027e003c.x = ent->x - FxMul(cosY, 0x5000);
    data_027e003c.z = (back - 1) * 0x64000 + FxMul(ent->z / 2, cosY);
    func_020f4d04(&data_027e003c);
    func_020f4d2c();
    func_020f7904(ent->model, 0, 1, 1);
}
