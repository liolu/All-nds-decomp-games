/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Heap;

struct Stream {
    virtual void destroy(Heap *heap);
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
    virtual int StateA(Heap *heap);
    virtual int StateB(Heap *heap);
    virtual int StateC(Heap *heap);
    virtual void f16();
    virtual s64 Position(Heap *heap);
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual s64 Time(Heap *heap);
};

struct Self {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ s64 time;
    /* 0x2C */ s64 unk_2C;
    /* 0x34 */ s64 unk_34;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ u8 unk_40[8];
    /* 0x48 */ Stream *stream;
    /* 0x4C */ s32 state;
};

extern "C" {
void func_0202ce80(s32 code, void *msg);
void func_02030474(Self *self, s32 code);
extern u8 data_020979d4[];
extern Heap data_020b3868;

s32 func_02030190(Self *self) {
    s32 a;
    s32 b;
    s32 c;
    s64 pos = 0;
    s32 st  = self->state;
    if (self->stream == 0) {
        return st;
    }
    if (st != 1) {
        return st;
    }
    a          = self->stream->StateA(&data_020b3868);
    b          = self->stream->StateB(&data_020b3868);
    c          = self->stream->StateC(&data_020b3868);
    self->time = self->stream->Time(&data_020b3868);
    if (a == 1 || b == 1 || c == 1) {
        return self->state;
    }
    if (a == 2) {
        pos = self->stream->Position(&data_020b3868);
    }
    if (self->stream != 0) {
        self->stream->destroy(&data_020b3868);
        self->stream = 0;
    }
    if (self->unk_3C != 0) {
        return self->state = 0;
    }
    if (a == 4 || b == 4 || c == 4) {
        return self->state = 3;
    }
    if (c == 2) {
        if (self->unk_2C < 0 && self->unk_34 < pos) {
            func_0202ce80(0, data_020979d4);
            func_02030474(self, -2);
            return self->state = 3;
        }
        return self->state = 2;
    }
    return self->state;
}
}
