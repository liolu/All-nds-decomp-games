/* compiler: 2.0/base -flag no-opt_propagation -flag no-opt_common_subs */
#include "m2c.h"
class Layer {
public:
    virtual void d0();
    virtual void d1();
    virtual u16 *data();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 size();
    virtual void *ptr(s32);
    virtual void d8();
    virtual s32 keep();
};
extern "C" {
extern u8 data_0217c538[];
void *func_020c8b28(s32);
void func_020c8b40(void *);
}
struct Surface {
    void *vt;
    s32 n;
    void *buf;
    Surface(s32 size) {
        vt            = data_0217c538;
        n             = size;
        Surface *self = this;
        buf           = 0;
        self->buf     = func_020c8b28(size);
    }
    ~Surface() {
        vt = data_0217c538;
        if (!((Layer *) this)->keep()) {
            func_020c8b40(buf);
            n = 0;
        }
    }
};
struct Writer {
    u8 p[0x34];
};
struct G {
    u8 p0[0x8E5C];
    u8 kind;
};
struct SM {
    void *v;
    u8 a, b, c, d;
};
extern "C" u8 data_0217c7e8[];
struct Msg {
    u8 *p;
    s32 n;
    SM s;
    u8 rest[24];
    Msg(void *q) {
        p    = data_0217c7e8;
        n    = 8;
        SM x = {0};
        x.v  = q;
        x.a  = 0;
        x.b  = 0;
        x.c  = 0;
        s.v  = x.v;
        s.a  = x.a;
        s.b  = x.b;
        s.c  = x.c;
        s.d  = x.d;
    }
};
struct E {
    s16 a;
    s8 b;
    s8 c;
    u8 diff, chg;
    u8 pad[2];
};
struct O {
    u8 p0[8];
    void *h;
    u8 p1[0x5B78 - 0xC];
    E e[10];
    u8 shown[10];
    u8 p2[0x5C5C - 0x5BD2];
    s32 count;
    s32 id;
    s32 cur;
};
extern "C" {
extern G *data_021c8c5c;
extern s32 data_021c7764;
extern const u32 data_02180f9c;
extern u8 data_02180fb0[];
extern u8 data_0218491c[], data_02184920[], data_02184938[], data_02184948[], data_0218495c[], data_02184974[];
extern u8 data_02184984[], data_02184990[], data_02184998[], data_021849a4[], data_021849b4[];
extern char *const data_02184444[];
extern char *const data_0218445c[];
extern char *const data_02184474[];
extern char *const data_0218448c[];
extern char *const data_021844a4[];
extern u8 data_0217ee0c[];
void func_0202475c(void *, s32, s32, s32, s32);
void func_02017904(void *, void *, s32);
s32 func_020a84b0(s32);
s32 func_020a855c(void *, s32);
void func_0202dc68(Writer *, void *, s32, void *, void *);
s16 func_020a84f0(s32);
s32 func_020b28d8(s16 *);
void func_0202e280(Writer *, s32, s32, void *, ...);
void func_02140988(void *, s32);
void func_0213eefc(void *, s32, s32);
void func_02035778(O *);
void func_02002228(void *, void *);
}
static inline void send(void *h, void *p) {
    Msg m(p);
    func_02002228(h, &m);
}
struct M2 {
    s16 id;
    s16 pad;
    M2() {}
    ~M2() {}
};
extern "C" void func_02034d9c(O *o) {
    func_0202475c((u8 *) o + 0x53C0, 0xB, 1, 1, 0);
    func_02017904((u8 *) o + 0x53CC, (u8 *) o + 0x53C0, 0);
    func_02017904((u8 *) o + 0x540C, (u8 *) o + 0x53C0, 1);
    o->id    = data_021c7764;
    o->cur   = func_020a84b0(o->id);
    o->count = func_020a855c((u8 *) o + 0x5C3C, o->id);
    {
        s32 i = 0;
        do {
            o->shown[i] = i < o->count + 2 ? 1 : 0;
        } while (++i < 10);
    }
    {
        Surface surf(0x1480);
        s32 base = data_02180f9c;
        Writer w;
        func_0202dc68(&w, (u8 *) o + 0x5568, base, surf.buf, data_02180fb0);
        M2 t;
        t.id = func_020a84f0(o->id);
        func_0202e280(&w, 6, 9, data_0218491c, func_020b28d8(&t.id));
        if (data_021c8c5c->kind == 2) {
            func_0202e280(&w, 6, 0xD, data_02184920);
        } else if (data_021c8c5c->kind == 3) {
            func_0202e280(&w, 6, 0xD, data_02184938);
        } else if (data_021c8c5c->kind == 4) {
            func_0202e280(&w, 6, 0xD, data_02184948);
        } else if (data_021c8c5c->kind == 5) {
            func_0202e280(&w, 6, 0xD, data_0218495c);
        }
        if (data_021c8c5c->kind == 1) {
            func_0202e280(&w, 6, 0xD, data_02184974);
        }
        if (data_021c8c5c->kind == 2) {
            func_0202e280(&w, 6, 0xF, data_0218491c, data_02184444[o->cur]);
            func_0202e280(&w, 6, 0x13, data_02184984);
        } else if (data_021c8c5c->kind == 3) {
            func_0202e280(&w, 6, 0xF, data_0218491c, data_0218445c[o->cur]);
            func_0202e280(&w, 6, 0x13, data_02184990);
        } else if (data_021c8c5c->kind == 4) {
            func_0202e280(&w, 6, 0xF, data_0218491c, data_02184474[o->cur]);
            func_0202e280(&w, 6, 0x13, data_02184998);
        } else if (data_021c8c5c->kind == 5) {
            func_0202e280(&w, 6, 0xF, data_0218491c, data_0218448c[o->cur]);
            func_0202e280(&w, 6, 0x13, data_021849a4);
        } else if (data_021c8c5c->kind == 1) {
            func_0202e280(&w, 6, 0xF, data_0218491c, data_021844a4[o->cur]);
            func_0202e280(&w, 6, 0x13, data_021849b4);
        }
        s32 m = ((Layer *) &surf)->size();
        func_02140988(((Layer *) &surf)->ptr(0), m);
        m = ((Layer *) &surf)->size();
        func_0213eefc(((Layer *) &surf)->ptr(0), base << 5, m);
    }
    func_02035778(o);
    for (s32 i = 0; i < o->count + 2; i++) {
        o->e[i].diff = o->e[i].chg = 1;
    }
    {
        send(o->h, data_0217ee0c);
    }
}
