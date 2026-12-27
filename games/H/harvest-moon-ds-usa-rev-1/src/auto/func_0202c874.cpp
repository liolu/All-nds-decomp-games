#include "m2c.h"
typedef struct {
    s32 a, b, c, d, e;
} R;
extern "C" R data_02183c40;
extern "C" s32 func_020ca158(s32);
extern "C" void func_020ca170(s32);
extern "C" const u32 data_02183c24;
extern "C" s32 data_0217f2d8[];
class O {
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
typedef struct {
    s32 *vt;
    s32 a, b, c;
    u16 h10;
    u8 f12, p13;
    u16 p14;
    u16 h16, h18, h1a;
    R r;
} S;
extern "C" S *func_0202c874(S *s, s8 arg1) {
    s->vt  = data_0217f2d8;
    s->a   = 0;
    s->b   = 0;
    s->r   = data_02183c40;
    s->f12 = arg1;
    if (((O *) s)->v9() == 0) {
        func_020ca170(s->b);
        s->a = 0;
    }
    s->a   = 0x800;
    s->b   = func_020ca158(0x800);
    s->h16 = (u16) (data_02183c24 >> 5);
    s->h18 = (u16) (data_02183c24 >> 5);
    s->h10 = s->h18;
    s->c   = 0x18000;
    s->h1a = 1;
    return s;
}
