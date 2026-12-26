/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Sprite {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void setPosition(s32 x, s32 y, s32 z);
    u8 unk_04[0xE8];
    u16 flags;
};

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    u8 unk_00[0x7C];
    Vec3 pos;
} Actor;
typedef struct {
    u8 unk_00[0x1C];
    Sprite *shadow;
    Actor *actor;
    u8 unk_24[0x1C];
    u8 visible;
} Self;
typedef struct {
    s32 height;
    u8 unk_04[0xA];
    u8 flags;
    u8 unk_0F;
} Cell;
typedef struct {
    s32 height;
    s32 unk_04;
    s32 width;
} MapSize;

extern MapSize data_ov006_020efcc0;
extern Cell *data_ov006_020ee3d4;

s32 func_02000e44(s32, s32);
void func_02063a14(void *, s16);

void func_ov006_020d3b54(Self *self) {
    Actor *actor;
    s32 cx;
    s32 cz;
    Cell *cell;
    s32 floor;
    s32 diff;

    if (self->shadow == 0) {
        return;
    }
    if (!self->visible) {
        self->shadow->flags |= 1;
        return;
    }
    actor = self->actor;
    cx    = actor->pos.x >> 12;
    cz    = actor->pos.z >> 12;
    cell  = &data_ov006_020ee3d4[cz * data_ov006_020efcc0.width + cx];
    if (cell->flags & 2) {
        self->shadow->flags |= 1;
        return;
    }
    if (cx >= 0 && cx < data_ov006_020efcc0.width && cz >= 0 && cz < data_ov006_020efcc0.height) {
        floor = cell->height;
    } else {
        floor = 0;
    }
    diff = actor->pos.y - floor;
    if (diff < 0 || diff >= 0x1000) {
        self->shadow->flags |= 1;
        return;
    }
    self->shadow->setPosition(actor->pos.x, floor, actor->pos.z);
    func_02063a14(self->shadow, (s16) (((s64) func_02000e44((0x1000 - diff) << 12, 0x1000000) * 0xC00 + 0x800) >> 12));
    self->shadow->flags &= ~1;
}
}
