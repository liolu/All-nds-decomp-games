/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u32 unk0;
    u32 unk4;
    s32 proj[16];
    u32 unk48;
    s32 camera[12];
    u8 unk_7c[0x80];
    u32 flags;
    u8 unk_100[0x140];
    Vec camPos;
    Vec camUp;
    Vec camTarget;
} G3dGlb;
typedef struct {
    s32 sin;
    s32 cos;
    s32 aspect;
    s32 near;
    s32 far;
} Persp;
typedef struct {
    u8 unk_00[0x20];
    s32 unk20;
    u8 unk_24[0xbc];
    u8 state;
} Ent;
typedef struct {
    u8 unk_00[0x4c];
    Ent *work;
} Screen;
typedef void (*Handler)(Ent *);

s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
void func_020f4cdc(const Vec *);
void func_02100f64(const Vec *, const Vec *, const Vec *, s32, s32 *);
void func_021013f8(s32, s32, s32, s32, s32, s32, s32, s32 *);
extern Vec data_0211b394;
extern Handler data_0211bbb4[];
extern Persp data_0211bc90;
extern Vec data_0211bca4;
extern Vec data_0211bcb0;
extern Vec data_0211bcbc;
extern Screen data_0213b890;
extern G3dGlb data_021543a4;

static inline void GlbPerspective(s32 sin, s32 cos, s32 aspect, s32 n, s32 f) {
    func_021013f8(sin, cos, aspect, n, f, 0x1000, 0, data_021543a4.proj);
    data_021543a4.flags &= ~0x50;
}

static inline void GlbLookAt(const Vec *pos, const Vec *up, const Vec *target) {
    data_021543a4.camPos    = *pos;
    data_021543a4.camUp     = *up;
    data_021543a4.camTarget = *target;
    func_02100f64(pos, up, target, 0, data_021543a4.camera);
    data_021543a4.flags &= ~0xE8;
}

void func_02010c88(void) {
    Ent *ent = data_0213b890.work;

    if (ent->unk20 != 0) {
        func_01ff8000(0x1555);
        func_01ff8010(0x1555);
        GlbPerspective(data_0211bc90.sin, data_0211bc90.cos, data_0211bc90.aspect, data_0211bc90.near, data_0211bc90.far);
        GlbLookAt(&data_0211bca4, &data_0211bcbc, &data_0211bcb0);
        func_020f4cdc(&data_0211b394);
        data_0211bbb4[ent->state](ent);
    }
}
