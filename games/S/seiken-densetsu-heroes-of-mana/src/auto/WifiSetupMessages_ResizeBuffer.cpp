#include "m2c.h"

struct VA {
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
    virtual s32 f14();
};

extern "C" {
u8 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(u8 *);
}

struct Buffer {
    s32 capacity;
    s32 length;
    u8 *data;

    static void copy(u8 *dst, u8 *src, s32 len) {
        for (s32 i = 0; i < len; i++) {
            *dst++ = *src++;
        }
    }
    void resize(s32 n) {
        if (capacity < n) {
            s32 cap = capacity + (capacity >> 1);
            cap     = (cap > n) ? cap : n;
            u8 *p   = MSL_OperatorNewArray(cap);
            copy(p, data, length);
            MSL_OperatorDeleteArray(data);
            capacity = cap;
            data     = p;
        }
        length = n;
    }
};

struct Obj {
    u8 pad[0x418];
    Buffer buf;
};

extern "C" s32 WifiSetupMessages_ResizeBuffer(Obj *self, VA *stream) {
    self->buf.resize(stream->f14());
    return 1;
}
