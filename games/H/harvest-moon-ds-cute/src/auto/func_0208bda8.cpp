#include "m2c.h"
extern s32 data_02176d10;
struct P {
    u32 a;
    u32 b;
};
struct Rec {
    u16 d0;
    u16 d1;
    u16 d2;
    u16 d3;
    P arr[0x1E];
    P best;
    P total;
};
struct G {
    u8 pad[0x62b0];
    Rec r;
};
extern G *data_021cf9ac;
struct T {
    s32 *vt;
    T() {
        vt = &data_02176d10;
    }
};
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
static inline u32 day(T *t) {
    return (((V *) t)->v2() / 36000) % 30;
}
static inline u32 season(T *t) {
    return (((V *) t)->v2() / 1080000) & 3;
}
static inline u32 year(T *t) {
    return ((V *) t)->v2() / 4320000;
}
struct D {
    u32 a;
    u32 b;
    D() {}
    ~D() {}
};
static inline u16 date(T *t) {
    D r;
    u32 d = day(t);
    u32 s = season(t);
    u32 y = year(t);
    return d + (y * 120 + (u16) s * 30);
}
static inline u32 clamp(u32 v) {
    if (v > 1000000000) {
        v = 1000000000;
    }
    return v;
}
extern "C" {
void func_0208bc24(P *out);
void func_0208bda8(s32 idx, u32 a, u32 b) {
    P *p;
    Rec *rec = &data_021cf9ac->r;
    p        = &rec->arr[idx];
    p->a     = clamp(a);
    p->b     = clamp(b);
    T t;
    if (rec->best.a < p->a) {
        rec->best.a = clamp(p->a);
        rec->d0     = date(&t);
    }
    if (rec->best.b < p->b) {
        rec->best.b = clamp(p->b);
        rec->d2     = date(&t);
    }
    P sum;
    func_0208bc24(&sum);
    P *tot = &data_021cf9ac->r.total;
    if (tot->a < sum.a) {
        tot->a  = clamp(sum.a);
        rec->d1 = date(&t);
    }
    if (tot->b < sum.b) {
        tot->b  = clamp(sum.b);
        rec->d3 = date(&t);
    }
}
}
