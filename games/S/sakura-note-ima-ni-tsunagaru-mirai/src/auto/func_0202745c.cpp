/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Cls_020242d0 {
    u8 d[0x34];
    Cls_020242d0();
    ~Cls_020242d0();
    static void *operator new[](unsigned long);
    static void operator delete[](void *);
};

struct Src {
    s32 unk_00;
    s32 count;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
};

struct Obj {
    Cls_020242d0 *buf;
    Src *src;
};

extern "C" {
s32 func_020242e4(Cls_020242d0 *, s32, s32, s32, s32, s32, s32);

s32 func_0202745c(Obj *self, Src *src) {
    self->src = src;
    if (self->buf != 0) {
        delete[] self->buf;
        self->buf = 0;
    }
    s32 count = self->src->count;
    if (count != 0) {
    self->buf = new Cls_020242d0[count];
    if (self->buf == 0) {
        return 0;
    }
    for (s32 i = 0; i < self->src->count; i++) {
        if (func_020242e4(&self->buf[i], self->src->unk_08, self->src->unk_0C, self->src->unk_10, self->src->unk_14, self->src->unk_18, 4) == 0) {
            return 0;
        }
    }
    }
    return 1;
}
}
