/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e8124 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(s32 size);
void func_02058518(void *sprite);
void func_0205880c(void *sprite, void *resource);
void func_0205896c(void *sprite);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Sprite {
    u8 unk_00[0x1C];
    s16 hidden;
    u8 unk_1E[0x28 - 0x1E];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_34[0x48 - 0x34];
    s32 scaleX;
    s32 scaleY;
    u8 unk_50[0x5C - 0x50];
    u8 unk_5C;
    u8 unk_5D[2];
    u8 mode : 2;
    u8 matrix : 1;

    Sprite() {
        func_02058518(this);
    }
    void setScale(s32 nx, s32 ny) {
        matrix = 0;
        scaleX = nx;
        scaleY = ny;
    }
    void setOrigin(s32 nx, s32 ny, s32 nz) {
        matrix = 0;
        x      = nx;
        y      = ny;
        z      = nz;
    }
};

struct Info {
    s32 value;
    u8 kind;
    s32 unk_08;
};

struct Panel {
    u8 unk_000[0x18];
    Sprite *icons[4];
    u8 unk_028[0x108 - 0x28];
    Info infos[4];
};

extern "C" void func_ov002_020e8124(Panel *self, int index, u8 kind, void *resource, s32 value) {
    Sprite *sprite;

    if (self->icons[index] != 0) {
        return;
    }
    self->infos[index].kind  = kind;
    self->infos[index].value = value;
    sprite                   = new Sprite;
    func_0205880c(sprite, resource);
    func_0205896c(sprite);
    sprite->unk_5C = 3;
    sprite->setScale(0x1000, 0x1000);
    sprite->setOrigin(0, 0, 0x20000);
    sprite->hidden     = 0;
    self->icons[index] = sprite;
}
