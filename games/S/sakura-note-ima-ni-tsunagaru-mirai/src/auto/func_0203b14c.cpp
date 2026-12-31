/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Pair { s32 x; s32 y; };
struct Vec { s32 x; s32 y; s32 z; };
struct Table { s32 a; s32 b; s32 x; s32 y; };
struct Size { u16 a; u16 b; u16 c; u16 d; u16 e; };
struct Info { u8 _00[0xb8]; Size size; u8 _c2[0x12c - 0xc2]; };

extern "C" {
void func_02057058(void *);
void func_0206cbfc(void *, s32, s32, Info *);
void func_02057c54(void *, s32);
void func_020574a4(void *, s32, s32, s32, s32, s32, Pair *, Pair *, s32);
void func_02058f74(void *, s32, s32);
void func_020583b0(void *, s32, s32, s32);
void func_02058fa8(void *, s32, s32, s32);
void func_02058e2c(void *, Pair, s32);
extern u8 data_021b1abc[];
}

/* constants of this file; func_020348b8 reads the first one too */
extern "C" const Pair data_02092060;
const Pair data_02092060 = {0x50, 0x60};
const Pair kSize = {0x10, 0x10};

struct Sprite {
    u8 _[0x38c];
    Sprite() { func_02057058(this); }
};

struct Obj { u8 _00[0x270]; s32 state; Sprite *sprite; };

extern "C" void func_0203b14c(Obj *self, s32 index, Pair *pos) {
    if (index < 0) {
        return;
    }
    if (self->sprite == 0) {
        self->sprite = new Sprite;
        if (self->sprite != 0) {
            Info info;
            Size &s = info.size;
            Vec at;
            Pair size = kSize;
            func_0206cbfc(data_021b1abc, 0xa3c, index + 0x97, &info);
            func_02057c54(self->sprite, 1);
            at.x = pos->x;
            at.y = pos->y + 0x60000;
            func_020574a4(self->sprite, 2, s.a, s.b, s.e, s.d, (Pair *) &at, (Pair *) &size, 0);
            func_02058f74(self->sprite, 0x60, 0x60);
            func_020583b0(self->sprite, 0, 0x60, 0x60);
            func_02058fa8(self->sprite, 0x1000, 0x1000, 0x10);
            func_02058e2c(self->sprite, *pos, 0x10);
        }
    }
    self->state = 3;
}
