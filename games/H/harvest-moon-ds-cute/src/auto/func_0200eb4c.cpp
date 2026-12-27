/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
typedef struct {
    s32 v[4];
} R;
typedef struct {
    s32 a;
    R r;
} S5;
typedef struct {
    u16 id;
    u16 pad;
} Id;
typedef struct {
    u8 pad0[0x1E00];
    Id ids[0x78];
    u16 count;
} A;
typedef struct {
    u8 pad0[0x3B1C];
    s32 out[0x78];
} B;
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual u8 *at(s32);
};
extern "C" {
extern u32 data_0216c9a0;
extern S5 data_0216c9b8;
extern S5 data_0216c9a4;
extern u8 *data_021c8c5c;
extern s8 data_0217dd90[], data_0217ddac[], data_0217ddc8[], data_0217dde4[], data_0217de00[];
void func_0200f510(u8 *);
s32 func_0201f55c(u8 *, s32);
void func_02025a08(u8 *, s32, s32, s32, s32, s32);
void func_02025b84(u8 *, s32);
void func_02025c70(u8 *, u8 *, s32);
void func_020261b4(u8 *, s32, s32);
void func_02026204(u8 *, s32);
void func_02024b28(u8 *, u16);
void func_02024b3c(u8 *, u16);
void func_02024b50(u8 *);
void func_02024ba8(u8 *, u8 *, s32, s32, s8 *);
void func_02024b7c(u8 *);
void func_0200f1d4(u8 *, s32);
void func_020257bc(u8 *, s32, s32, s32, s32, s32);
void func_02026878(u8 *, s32, s32, s32, s32, s32);
void func_0200eb4c(u8 *self) {
    s32 i;
    s32 n;
    u32 t;
    func_0200f510(self);
    for (i = 0; i < (*(u16 *) (self + 0x1FE0)); i++) {
        ((B *) self)->out[i] = func_0201f55c(self + 0x2C00, *(u16 *) (self + 0x2C10) + ((A *) self)->ids[i].id);
    }
    *(s32 *) (self + 0x3CFC) = (*(u16 *) (self + 0x1FE0));
    n                        = *(s32 *) (self + 0x3CFC) * 2 + 2;
    if (n <= 0x14) {
        n = 0x14;
    }
    func_02025a08(self + 0x1F4 + 0x2400, 4, 4, 0x1C, 0x14, n);
    func_02025b84(self + 0x1F4 + 0x2400, 1);
    {
        func_02025c70(self + 0x1F4 + 0x2400, ((V *) (self + 0xFF0 + 0x1000))->at(0), 1);
    }
    func_020261b4(self + 0x1F4 + 0x2400, 0x10, 0);
    func_02026204(self + 0x1F4 + 0x2400, *(s32 *) (self + 0x3D0C));
    t = data_0216c9a0 >> 5;
    func_02024b28(self + 0x3CC + 0x2800, t);
    func_02024b3c(self + 0x3CC + 0x2800, t);
    func_02024b50(self + 0x3CC + 0x2800);
    {
        S5 s;
        s.a                            = data_0216c9b8.a;
        s.r.v[0]                       = data_0216c9b8.r.v[0];
        s.r.v[1]                       = data_0216c9b8.r.v[1];
        s.r.v[2]                       = data_0216c9b8.r.v[2];
        s.r.v[3]                       = data_0216c9b8.r.v[3];
        *(s32 *) (self + 0x2BE8)       = s.a;
        *(R *) (self + 0x3EC + 0x2800) = s.r;
    }
    func_02024ba8(self + 0x3CC + 0x2800, self + 0x3E4 + 0x1C00, 5, 1,
                  (s8 *) func_0201f55c(self + 0x2C00, *(s32 *) (self + 0x1DF4)));
    func_02024b7c(self + 0x3CC + 0x2800);
    {
        S5 s;
        s.a                            = data_0216c9a4.a;
        s.r.v[0]                       = data_0216c9a4.r.v[0];
        s.r.v[1]                       = data_0216c9a4.r.v[1];
        s.r.v[2]                       = data_0216c9a4.r.v[2];
        s.r.v[3]                       = data_0216c9a4.r.v[3];
        *(s32 *) (self + 0x2BE8)       = s.a;
        *(R *) (self + 0x3EC + 0x2800) = s.r;
    }
    *(u16 *) (self + 0x1FE2) = *(u16 *) (self + 0x2BDC);
    func_0200f1d4(self, (*(s32 *) (self + 0x3D0C) - 8) / 16);
    {
        s32 sel                  = *(s32 *) (self + 0x3D10);
        *(s32 *) (self + 0x1DFC) = sel;
        if (sel != -1) {
            func_020257bc(self + 0x1F4 + 0x2400, 4, sel * 2 + 1, 0x1b, 2, 1);
            func_02026878(self + 0x1F4 + 0x2400, 4, *(s32 *) (self + 0x1DFC) * 2 + 1, 0x1b, 2, 1);
        }
    }
}
}
