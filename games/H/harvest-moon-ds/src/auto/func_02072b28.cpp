/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"

struct Str;
extern "C" {
void func_02002228(s32, void *);
void func_02016140(Str *);
s8 *func_020c8b28(s32);
void func_020c8b40(s8 *);
void func_020c4134(s32, s8 *);
s32 func_020be2c0(s32);
s32 func_020be680(s32);
s32 func_020beaa0(s32);
void func_0202e6b4(Str *, s32);
extern s8 data_0217c7e8[];
extern u8 data_0217df34[];
extern u8 *data_021c8c5c;
extern s8 data_0218e760[];
extern s8 data_0218e790[];
extern s8 data_0218e7c0[];
extern s8 data_0218e7f0[];
extern s8 data_0218e824[];
extern s8 data_0218e854[];
extern s8 data_0218e884[];
extern s8 data_0218e8b4[];
extern s8 data_0218e8e0[];
extern s8 data_0218e910[];
extern s8 data_0218e93c[];
extern s8 data_0218e964[];
extern s8 data_0218e98c[];
}
class VStr {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
struct Str {
    u8 *vt;
    s32 size;
    s8 *p;
    Str(s32 n) {
        vt        = data_0217df34;
        p         = 0;
        size      = n;
        Str *self = this;
        self->p   = func_020c8b28(n);
    }
    ~Str() {
        vt = data_0217df34;
        if (((VStr *) this)->v9() == 0) {
            func_020c8b40(p);
            size = 0;
        }
        func_02016140(this);
    }
};
struct S {
    s8 *v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s8 *q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
struct M2 {
    s8 *p;
    s32 n;
    s8 rest[32];
    M2(s32 q) {
        p = data_0217c7e8;
        n = q;
    }
};
static inline void Send1(s32 h, s32 q) {
    M2 m(q);
    func_02002228(h, &m);
}
static inline void Send(s32 h, s8 *q) {
    s8 *v = q;
    s32 u = h;
    Msg m(v);
    func_02002228(u, &m);
}
struct Obj {
    u8 pad0[8];
    s32 msg;
    u8 pad1[0x3140 - 0xc];
    s16 mode;
    u8 pad2[0x3440 - 0x3142];
    u16 state;
};

extern "C" void func_02072b28(Obj *self) {
    s32 id;

    switch (self->state) {
        case 1: {
            Send1(self->msg, 1);
            return;
        }
        case 2:
            id = 1;
            break;
        case 3:
            id = 9;
            break;
        case 4:
            id = 7;
            break;
        case 5:
            id = 2;
            break;
        case 6: {
            Send1(self->msg, 1);
            return;
        }
        case 7:
            id = 3;
            break;
        case 8:
            id = 6;
            break;
        case 10: {
            Send1(self->msg, 1);
            return;
        }
        default: {
            Send1(self->msg, 1);
            return;
        }
    }
    switch (self->mode) {
        case 6: {
            Str tmp(0x1e);
            func_0202e6b4(&tmp, func_020be2c0(id));
            func_020c4134(0, tmp.p);
            if (data_021c8c5c[0x8e5c] == 1) {
                Send(self->msg, data_0218e760);
            } else if (data_021c8c5c[0x8e5c] == 2) {
                Send(self->msg, data_0218e790);
            } else if (data_021c8c5c[0x8e5c] == 3) {
                Send(self->msg, data_0218e7c0);
            } else if (data_021c8c5c[0x8e5c] == 4) {
                Send(self->msg, data_0218e7f0);
            } else if (data_021c8c5c[0x8e5c] == 5) {
                Send(self->msg, data_0218e824);
            }
            break;
        }
        case 3: {
            Str tmp(0x1e);
            func_0202e6b4(&tmp, func_020beaa0(id));
            func_020c4134(0, tmp.p);
            if (data_021c8c5c[0x8e5c] == 1) {
                Send(self->msg, data_0218e854);
            } else if (data_021c8c5c[0x8e5c] == 2) {
                Send(self->msg, data_0218e884);
            } else if (data_021c8c5c[0x8e5c] == 3) {
                Send(self->msg, data_0218e8b4);
            } else if (data_021c8c5c[0x8e5c] == 4) {
                Send(self->msg, data_0218e8e0);
            } else if (data_021c8c5c[0x8e5c] == 5) {
                Send(self->msg, data_0218e824);
            }
            break;
        }
        case 1: {
            Str tmp(0x1e);
            func_0202e6b4(&tmp, func_020be680(id));
            func_020c4134(0, tmp.p);
            if (data_021c8c5c[0x8e5c] == 1) {
                Send(self->msg, data_0218e910);
            } else if (data_021c8c5c[0x8e5c] == 2) {
                Send(self->msg, data_0218e93c);
            } else if (data_021c8c5c[0x8e5c] == 3) {
                Send(self->msg, data_0218e964);
            } else if (data_021c8c5c[0x8e5c] == 4) {
                Send(self->msg, data_0218e98c);
            } else if (data_021c8c5c[0x8e5c] == 5) {
                Send(self->msg, data_0218e824);
            }
            break;
        }
    }
}
