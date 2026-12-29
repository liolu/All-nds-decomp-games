/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u32 flags;
    u8 unk_04[0x24];
    Mtx33 rot;
    u8 pad4C[0xC];
} Joint;

typedef struct {
    u8 count;
    u8 index;
} Skeleton;

typedef struct {
    u8 unk_00[0xC];
    void *resource;
    void *anim;
    Skeleton *skeleton;
    u8 unk_18[4];
    s32 unk1C;
    u32 flags;
} Model;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 unk_00[0x24];
    s32 x;
    s32 z;
    u16 color;
    u8 flags;
    u8 polygon;
} Shadow;

typedef struct {
    u8 unk_00[0x930];
    Model *shadow;
} Work;

typedef struct {
    u8 unk_00[0xBC];
    Mtx33 rot;
    u8 padE0[0x1C];
    u32 flags;
} Glb;

s32 func_01ff8000(u16);
s32 func_01ff8010(u16);
s32 func_02075874(u16, s32);
void func_020f4cdc(Vec *);
void func_020f4d04(void *);
void func_020f4d2c(void);
void func_020f75ac(u32 *);
void func_020f82d0(void *, s32);
void func_020f8318(void *, s32);
void func_020f83a8(void *, s32);
void func_020f83f0(void *, s32);
void func_020f8438(void *, s32);
void func_020f8678(void *, s32, s32);
void func_020f86e8(void *, s32, s32);
void func_0210616c(Mtx33 *, Mtx33 *);
extern Mtx33 data_0212d254;
extern Mtx33 data_02154460;
extern Glb data_021543a4;
extern Work data_0214dcc0;

static inline void SetBaseRot(Mtx33 *rot) {
    func_0210616c(rot, &data_02154460);
    data_021543a4.flags &= ~0xA4;
}

void func_020758d4(Shadow *shadow, void *trans, s32 angle) {
    Vec scale;
    Mtx33 base;
    Mtx33 rot;
    u16 a;

    func_020f4d04(trans);
    scale.x = shadow->x;
    scale.y = 0x1000;
    scale.z = shadow->z;
    func_020f4cdc(&scale);
    rot      = data_0212d254;
    a        = -angle * 16 - 0x4000;
    rot.m[0] = func_01ff8010(a);
    rot.m[2] = -func_01ff8000(a);
    rot.m[6] = func_01ff8000(a);
    rot.m[8] = func_01ff8010(a);
    base     = rot;
    SetBaseRot(&base);
    func_020f8438(data_0214dcc0.shadow->resource, shadow->color);
    func_020f82d0(data_0214dcc0.shadow->resource, shadow->polygon);
    func_020f83f0(data_0214dcc0.shadow->resource, 0);
    func_020f83a8(data_0214dcc0.shadow->resource, func_02075874(shadow->color, 2));
    func_020f86e8(data_0214dcc0.shadow->resource, 1, 0x40);
    func_020f86e8(data_0214dcc0.shadow->resource, 1, 0x80);
    func_020f86e8(data_0214dcc0.shadow->resource, 1, 0x400);
    func_020f8678(data_0214dcc0.shadow->resource, 1, 0x1F0000);
    if (shadow->flags & 2) {
        func_020f8318(data_0214dcc0.shadow->resource, 0x1F);
    } else {
        func_020f8318(data_0214dcc0.shadow->resource, 0x11);
    }
    func_020f4d2c();
    func_020f75ac(&data_0214dcc0.shadow->flags);
}
