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
extern u32 data_021795ac;
extern S5 data_021795c8;
extern S5 data_021795b4;
extern u8 *data_021c8c5c;
extern s8 data_0217dd90[], data_0217ddac[], data_0217ddc8[], data_0217dde4[], data_0217de00[];
void func_02010638(u8 *);
s32 func_020267f8(u8 *, s32);
void func_0202e4ec(u8 *, s32, s32, s32, s32, s32);
void func_0202e6f4(u8 *, s32);
void func_0202e87c(u8 *, u8 *, s32);
void func_0202edc0(u8 *, s32, s32);
void func_0202ee10(u8 *, s32);
void func_0202d60c(u8 *, u16);
void func_0202d620(u8 *, u16);
void func_0202d634(u8 *);
void func_0202d68c(u8 *, u8 *, s32, s32, s8 *);
void func_0202d660(u8 *);
void func_020102fc(u8 *, s32);
void func_0202e2a0(u8 *, s32, s32, s32, s32, s32);
void func_0202f45c(u8 *, s32, s32, s32, s32, s32);
void func_0200fc74(u8 *self) {
    s32 i;
    s32 n;
    u32 t;
    func_02010638(self);
    for (i = 0; i < (*(u16 *) (self + 0x1FE0)); i++) {
        ((B *) self)->out[i] = func_020267f8(self + 0x2C00, *(u16 *) (self + 0x2C10) + ((A *) self)->ids[i].id);
    }
    *(s32 *) (self + 0x3CFC) = (*(u16 *) (self + 0x1FE0));
    n                        = *(s32 *) (self + 0x3CFC) * 2 + 2;
    if (n <= 0x14) {
        n = 0x14;
    }
    func_0202e4ec(self + 0x1F4 + 0x2400, 4, 4, 0x1C, 0x14, n);
    func_0202e6f4(self + 0x1F4 + 0x2400, 1);
    {
        func_0202e87c(self + 0x1F4 + 0x2400, ((V *) (self + 0xFF0 + 0x1000))->at(0), 1);
    }
    func_0202edc0(self + 0x1F4 + 0x2400, 0x10, 0);
    func_0202ee10(self + 0x1F4 + 0x2400, *(s32 *) (self + 0x3D0C));
    t = data_021795ac >> 5;
    func_0202d60c(self + 0x3CC + 0x2800, t);
    func_0202d620(self + 0x3CC + 0x2800, t);
    func_0202d634(self + 0x3CC + 0x2800);
    {
        S5 s;
        s.a                            = data_021795c8.a;
        s.r.v[0]                       = data_021795c8.r.v[0];
        s.r.v[1]                       = data_021795c8.r.v[1];
        s.r.v[2]                       = data_021795c8.r.v[2];
        s.r.v[3]                       = data_021795c8.r.v[3];
        *(s32 *) (self + 0x2BE8)       = s.a;
        *(R *) (self + 0x3EC + 0x2800) = s.r;
    }
    func_0202d68c(self + 0x3CC + 0x2800, self + 0x3E4 + 0x1C00, 5, 1,
                  (s8 *) func_020267f8(self + 0x2C00, *(s32 *) (self + 0x1DF4)));
    func_0202d660(self + 0x3CC + 0x2800);
    {
        S5 s;
        s.a                            = data_021795b4.a;
        s.r.v[0]                       = data_021795b4.r.v[0];
        s.r.v[1]                       = data_021795b4.r.v[1];
        s.r.v[2]                       = data_021795b4.r.v[2];
        s.r.v[3]                       = data_021795b4.r.v[3];
        *(s32 *) (self + 0x2BE8)       = s.a;
        *(R *) (self + 0x3EC + 0x2800) = s.r;
    }
    *(u16 *) (self + 0x1FE2) = *(u16 *) (self + 0x2BDC);
    func_020102fc(self, (*(s32 *) (self + 0x3D0C) - 8) / 16);
    {
        s32 sel                  = *(s32 *) (self + 0x3D10);
        *(s32 *) (self + 0x1DFC) = sel;
        if (sel != -1) {
            func_0202e2a0(self + 0x1F4 + 0x2400, 4, sel * 2 + 1, 0x1b, 2, 1);
            func_0202f45c(self + 0x1F4 + 0x2400, 4, *(s32 *) (self + 0x1DFC) * 2 + 1, 0x1b, 2, 1);
        }
    }
}
}
