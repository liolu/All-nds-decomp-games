/* compiler: 2.0/base */
#include "m2c.h"
struct E {
    u8 b;
    u8 pad[0xB];
};
struct E2 {
    u8 q[0x254];
    E e[64];
    void mark(s32 i, s32 f) {
        e[i].b |= f;
    }
};
struct G {
    u8 p[0x5800];
    E2 t;
};
static inline void clr(void *p) {
    s16 *z = (s16 *) p;
    z[0]   = 0;
    z[1]   = 0;
}
struct P {
    s16 x;
    u16 y;
    P() {
        clr(this);
    }
    P(const P &o) {
        *(u16 *) &x = *(const u16 *) &o.x;
        y           = o.y;
    }
};
struct Msg {
    void *vt;
    s32 id;
    u32 pad[8];
    Msg(s32 i);
};
struct O {
    u8 p0[4];
    s32 kind;
    u8 p8[0x40 - 8];
    u8 body[0x10];
    s8 idx;
    u8 p51[0x74 - 0x51];
    void *h;
};
extern "C" u8 data_0217c7e8[];
inline Msg::Msg(s32 i) {
    vt = data_0217c7e8;
    id = i;
}
extern "C" {
extern const u8 data_0215d26c[];
extern G *data_021c8c5c;
extern u8 data_0217c7e8[];
extern s32 func_020f2f24(void *, u8, s16 *);
extern void func_020e51e8(O *);
extern void func_020c0f30(void *, struct P *, s32, s32, s32);
extern void func_02002228(void *, void *);
static inline void send(void *h, s32 id) {
    Msg m(id);
    func_02002228(h, &m);
}
static inline void spawn(void *m, P pos, s32 a, s32 b, s32 c) {
    func_020c0f30(m, &pos, a, b, c);
}
static inline void make(O *o, const s16 &x, s32 arg) {
    P q;
    q.x              = x;
    ((u8 *) &q.y)[1] = o->kind == 0x83 ? 2 : 1;
    spawn((u8 *) data_021c8c5c + 0xFD0, q, 0, arg, 1);
}
void func_020e8af8(O *o, s32 a) {
    s16 pos;
    if (func_020f2f24(o->body, data_0215d26c[o->idx], &pos) == 0) {
        return;
    }
    func_020e51e8(o);
    data_021c8c5c->t.mark(o->kind - 0x53, 4);
    make(o, pos, a);
    send(o->h, 0x14);
    send(o->h, 0x15);
}
}
