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
    s16 rx;
    s16 ry;
    u8 pad10[0x14];
    s32 model;
} Ent;
typedef struct {
    u8 pad[0xbc];
    Mtx33 rot;
    u8 pade0[0x1c];
    u32 flags;
} G3dGlb;
typedef struct {
    u8 pad0[9];
    u8 unk9;
    u8 unkA;
    u8 unkB;
} Room;
s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
void func_020f4d04(const Vec *);
void func_020f4d2c(void);
void func_020f7904(s32, s32, s32, s32);
void func_020fdd00(Mtx33 *, s32, s32);
void func_020fdd1c(Mtx33 *, s32, s32);
void func_020fdd50(const Vec *, const Mtx33 *, Vec *);
void func_020fddd4(const Mtx33 *, const Mtx33 *, Mtx33 *);
void func_0210616c(const Mtx33 *, void *);
extern const u8 data_0211bb18[];
extern const s8 data_0211bbc8[];
extern const s8 data_0211bbe0[];
extern const s8 data_0211bbf8[];
extern G3dGlb data_021543a4;
extern Mtx33 data_02154460;
extern Vec data_027e003c;
extern Room *data_0213ad2c;

static inline void SetBaseRot(const Mtx33 *m) {
    func_0210616c(m, &data_02154460);
    data_021543a4.flags &= ~0xA4;
}

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline void RotX(Mtx33 *m, s32 angle) {
    s32 cos = func_01ff8010(angle);
    func_020fdd00(m, func_01ff8000(angle), cos);
}

static inline void RotY(Mtx33 *m, s32 angle) {
    s32 cos = func_01ff8010(angle);
    func_020fdd1c(m, func_01ff8000(angle), cos);
}

void func_020105a0(u32 mode, Ent *ent) {
    Vec out;
    Vec pos;
    Mtx33 tilt;
    Mtx33 rot;
    s32 z;
    s16 angle;
    u8 frame;
    u8 pose;
    s32 sign;

    switch (mode & 7) {
        case 0:
            z     = -0xC8000;
            angle = 0;
            sign  = 1;
            break;
        case 1:
            z     = -0x64000;
            angle = 0;
            sign  = 1;
            break;
        case 2:
            angle = -0x8000;
            z     = 0x64000;
            sign  = -1;
            break;
        case 4:
            angle = -0x8000;
            z     = 0xC8000;
            sign  = -1;
            break;
    }
    data_027e003c.x = ToFx32(ent->x);
    data_027e003c.y = ToFx32(ent->y) + 0xC8000;
    if (data_0213ad2c->unk9 != 0xC) {
        data_027e003c.z = z + ToFx32(ent->z);
    } else {
        data_027e003c.z = z + ToFx32(ent->z * sign);
    }
    func_020f4d04(&data_027e003c);
    if (mode & 0x10) {
        angle = angle - 1.6 * (sign * ent->ry);
    } else if (mode & 8) {
        angle += sign * ent->ry;
    }
    RotY(&rot, angle);
    SetBaseRot(&rot);
    func_020f4d2c();
    func_020f7904(ent->model, 0, 0, 1);
    if (data_0213ad2c->unk9 != 0x80 && (data_0213ad2c->unkB <= 9 || data_0213ad2c->unk9 == 2)) {
        if (data_0213ad2c->unk9 == 2) {
            pose = 9;
        } else {
            pose = data_0211bb18[data_0213ad2c->unkB];
        }
        if (pose != 0) {
            if (data_0213ad2c->unkA >= 0xF) {
                frame = data_0213ad2c->unkA - 0xC;
            } else {
                frame = data_0213ad2c->unkA;
            }
            pos.x = 0;
            pos.y = ToFx32(data_0211bbc8[frame]) + 0xB4000;
            if (sign == 1) {
                pos.z = ToFx32(data_0211bbe0[frame]) + 0xB9000;
            } else {
                pos.z = 0xB9000 - ToFx32(data_0211bbe0[frame]) + (data_0211bbf8[frame] << 0xC);
            }
            func_020fdd50(&pos, &rot, &out);
            data_027e003c.x += out.x;
            data_027e003c.y += out.y;
            data_027e003c.z += out.z;
            func_020f4d04(&data_027e003c);
            if (mode & 0x20) {
                s32 cos = func_01ff8010(ent->rx);
                func_020fdd00(&tilt, func_01ff8000(ent->rx), cos);
                func_020fddd4(&tilt, &rot, &rot);
            }
            if (frame == 0xD) {
                RotX(&tilt, 0x1000);
                func_020fddd4(&tilt, &rot, &rot);
            }
            SetBaseRot(&rot);
            func_020f4d2c();
            func_020f7904(ent->model, 0, pose, 1);
        }
    }
}
