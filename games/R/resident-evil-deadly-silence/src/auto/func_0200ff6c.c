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

static inline void SetBaseTrans(const Vec *v) {
    data_027e003c = *v;
    func_020f4d04(&data_027e003c);
}

static inline void SetBaseRot(const Mtx33 *m) {
    func_0210616c(m, &data_02154460);
    data_021543a4.flags &= ~0xA4;
}

void func_0200ff6c(Ent *ent, Vec *pos, s32 side) {
    Mtx33 rot;
    u32 i;
    s32 step;
    u16 angle;
    s32 cos;

    if (side != 0) {
        pos->z = 0x3C000;
        angle  = 0x8000;
        step   = -ent->z;
    } else {
        pos->z = -0x3C000;
        angle  = ent->ry;
        step   = ent->z;
    }
    cos = func_01ff8010(angle);
    func_020fdd1c(&rot, func_01ff8000(angle), cos);
    SetBaseRot(&rot);
    for (i = 0; i < 7; i++) {
        pos->z += step;
        func_020f4d04(pos);
        func_020f4d2c();
        func_020f7904(ent->model, 0, 0, 1);
        if (i != 6) {
            func_020f7904(ent->model, 0, 1, 1);
        }
    }
}
