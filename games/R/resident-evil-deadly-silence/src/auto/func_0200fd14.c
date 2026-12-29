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

void func_0200fd14(Ent *ent) {
    Mtx33 rot;
    Vec pos;
    Vec pos2;
    u16 angle;

    pos.x         = ent->x + 0x1C6000;
    pos.y         = ent->y + 0x145000;
    pos.z         = ent->z + 0x45000;
    data_027e003c = pos;
    func_020f4d04(&data_027e003c);
    if (data_0213ad2c[8] == 0) {
        s32 cos = func_01ff8010(((s16 *) &ent->ry)[0]);
        func_020fdd1c(&rot, func_01ff8000(((s16 *) &ent->ry)[0]), cos);
        angle = 0x8000;
    } else {
        func_020fdcdc(&rot);
        angle = ((s16 *) &ent->ry)[0] + 0x8000;
    }
    SetBaseRot(&rot);
    func_020f4d2c();
    func_020f75ac(ent->unk28);
    pos2.x        = ent->x + 0x1C6000;
    pos2.y        = ent->y + 0x145000;
    pos2.z        = ent->z - 0x45000;
    data_027e003c = pos2;
    func_020f4d04(&data_027e003c);
    {
        s32 cos = func_01ff8010(angle);
        func_020fdd1c(&rot, func_01ff8000(angle), cos);
    }
    SetBaseRot(&rot);
    func_020f4d2c();
    func_020f75ac(ent->unk28);
}
