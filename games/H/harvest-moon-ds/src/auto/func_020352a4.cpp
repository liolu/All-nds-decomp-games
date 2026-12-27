/* compiler: 2.0/base -flag no-opt_common_subs */
/* match */
#include "m2c.h"
struct S {
    void *v;
    u8 a, b, c, d;
};
extern "C" u8 data_0217c7e8[];
struct Msg {
    u8 *p;
    s32 n;
    S s;
    u8 rest[24];
    Msg(void *q) {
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
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *v7(s32);
};
struct E {
    s16 v;
    u8 pad[6];
};
struct O {
    u8 p0[4];
    s32 id;
    void *h;
    u8 p1[0x5408 - 0xC];
    s32 f5408;
    u8 p2[0x5448 - 0x540C];
    s32 f5448;
    u8 p3[0x5C38 - 0x544C];
    s32 f5c38;
    u8 p4[0x5C64 - 0x5C3C];
    s32 f5c64;
};
extern "C" {
extern s32 data_02152d94[];
extern u8 data_021c8cd0;
extern u16 data_021c8cdc, data_021c8cd8;
extern u8 data_0217ee0c[];
s32 func_0201737c(O *);
s32 func_020c7660(s32);
void func_020ca11c(s32, s32);
void func_020c62fc(s32, s32, s32);
void func_0204175c(s32, s32);
s32 func_02035c5c(u16, u16);
s32 func_020b5190(E *, void *);
void func_02002228(void *, void *);
}
extern "C" {
static inline void send(void *h, void *p) {
    Msg m(p);
    func_02002228(h, &m);
}
s32 func_020352a4(O *o) {
    s32 busy = (func_0201737c(o) | func_020c7660(0)) ? 1 : 0;
    ((VObj *) ((s8 *) o + 0x53CC))->v3();
    ((VObj *) ((s8 *) o + 0x540C))->v3();
    if (o->f5408 == 1) {
        if (o->f5c38 == o->id) {
            o->f5c38 = data_02152d94[o->f5c64];
            func_020ca11c(0x6D, 2);
            if (o->f5c38 != o->id) {
                func_020c62fc(6, 1, 0);
            }
        }
    } else if (o->f5448 == 1 && o->f5c38 == o->id) {
        o->f5c38 = 5;
        func_020ca11c(0x6D, 2);
        if (o->f5c38 != o->id) {
            func_0204175c(0, 0);
            func_020c62fc(6, 1, 0);
        }
    }
    if (!busy && (data_021c8cd0 & 8)) {
        s32 i = func_02035c5c(data_021c8cdc, data_021c8cd8);
        if (i != -1) {
            E *e = &((E *) ((s8 *) o + 0x5B78))[i];
            if (e->v == -1) {
                send(o->h, data_0217ee0c);
            } else if (func_020b5190(e, ((VObj *) ((s8 *) o + 0x5BD4))->v7(0))) {
                void *p = ((VObj *) ((s8 *) o + 0x5BD4))->v7(0);
                void *h = o->h;
                Msg m(p);
                func_02002228(h, &m);
            }
        }
    }
    return busy;
}
}
